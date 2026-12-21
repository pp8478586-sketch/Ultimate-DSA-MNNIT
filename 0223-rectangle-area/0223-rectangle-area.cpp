class Solution {
public:
    int computeArea(int ax1, int ay1, int ax2, int ay2, int bx1, int by1, int bx2, int by2) {
        int area1=(ax2-ax1)*(ay2-ay1);
        int area2=(bx2-bx1)*(by2-by1);
        int commonArea=0;
        int leftx=max(ax1,bx1);
        int rightx=min(ax2,bx2);
        int xlength=0;
        if(leftx<rightx)xlength=rightx-leftx;
        int upy=min(ay2,by2);
        int downy=max(ay1,by1);
        int ylength=0;
        if(upy>downy)ylength=upy-downy;
        commonArea=(xlength)*ylength;
        return area1+area2-commonArea;
        
    }
};