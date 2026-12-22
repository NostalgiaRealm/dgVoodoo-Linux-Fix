/*
 * FUN_18004d464 at 18004d464
 * ulonglong __fastcall FUN_18004d464(undefined8 param_1, int * param_2, LONG param_3, LONG param_4)
 * Address ranges: 18004d464-18004d4d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18004d464(undefined8 param_1,int *param_2,LONG param_3,LONG param_4)

{
  RECT *lprcSrc2;
  BOOL BVar1;
  ulonglong in_RAX;
  undefined4 extraout_var;
  RECT local_18;
  
  local_18.left = 0;
  local_18.top = 0;
  if ((*param_2 == 0) && (*(char *)((longlong)param_2 + 0x31) == '\0')) {
    lprcSrc2 = (RECT *)(param_2 + 8);
    in_RAX = (ulonglong)(uint)(param_2[6] - param_2[4]);
    if ((param_2[6] - param_2[4] == param_2[10] - lprcSrc2->left) &&
       (in_RAX = (ulonglong)(uint)(param_2[7] - param_2[5]),
       param_2[7] - param_2[5] == param_2[0xb] - param_2[9])) {
      local_18.right = param_3;
      local_18.bottom = param_4;
      IntersectRect(&local_18,&local_18,lprcSrc2);
      BVar1 = EqualRect(&local_18,lprcSrc2);
      in_RAX = CONCAT44(extraout_var,BVar1);
      if (BVar1 != 0) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

