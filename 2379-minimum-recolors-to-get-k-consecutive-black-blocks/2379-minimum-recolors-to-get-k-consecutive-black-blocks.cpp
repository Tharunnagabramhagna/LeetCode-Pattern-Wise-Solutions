class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        // bBlocks => no. of black blocks
        int bBlocks = 0, minOp = 0;

        for(int i = 0; i < k; i++) {
            // count the no of black blocks
            if(blocks[i] == 'B')
                bBlocks++;
        }
        
        // safe handling single window case
        minOp = k - bBlocks; // window_size - no of black blocks

        for(int i = k; i < blocks.length(); i++) {
            // removes prev window el => left
            if(blocks[i-k] == 'B')
                bBlocks--;
            // add new window el => right
            if(blocks[i] == 'B')
                bBlocks++;
            // updation of minimum operations
            minOp = min(k - bBlocks,minOp);
        }

        return minOp; // Final Result
    }
};