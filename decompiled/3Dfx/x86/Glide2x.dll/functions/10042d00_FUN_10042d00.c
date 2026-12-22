/*
 * FUN_10042d00 at 10042d00
 * undefined4 __stdcall FUN_10042d00(int * param_1, LONG param_2, LONG param_3)
 * Address ranges: 10042d00-10042d76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10042d00(int *param_1,LONG param_2,LONG param_3)

{
  RECT *lprcSrc2;
  BOOL BVar1;
  tagRECT local_18;
  
  local_18.right = param_2;
  local_18.left = 0;
  local_18.top = 0;
  local_18.bottom = param_3;
  if ((*param_1 == 0) && (*(char *)((int)param_1 + 0x31) == '\0')) {
    lprcSrc2 = (RECT *)(param_1 + 8);
    param_3 = param_1[6] - param_1[4];
    if ((param_3 == param_1[10] - lprcSrc2->left) &&
       (param_3 = param_1[7] - param_1[5], param_3 == param_1[0xb] - param_1[9])) {
      IntersectRect(&local_18,&local_18,lprcSrc2);
      BVar1 = EqualRect(&local_18,lprcSrc2);
      param_3 = 0;
      if (BVar1 != 0) {
        return CONCAT31((int3)((uint)BVar1 >> 8),1);
      }
    }
  }
  return param_3 & 0xffffff00;
}

