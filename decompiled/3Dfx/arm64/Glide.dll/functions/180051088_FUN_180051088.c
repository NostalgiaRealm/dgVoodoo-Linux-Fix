/*
 * FUN_180051088 at 180051088
 * undefined8 __cdecl FUN_180051088(undefined8 param_1, int * param_2, LONG param_3, LONG param_4)
 * Address ranges: 180051088-180051137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180051088(undefined8 param_1,int *param_2,LONG param_3,LONG param_4)

{
  BOOL BVar1;
  RECT local_20;
  
  local_20.left = 0;
  local_20.top = 0;
  if ((((*param_2 == 0) && (*(char *)((longlong)param_2 + 0x31) == '\0')) &&
      (param_2[6] - param_2[4] == param_2[10] - param_2[8])) &&
     (param_2[7] - param_2[5] == param_2[0xb] - param_2[9])) {
    local_20.right = param_3;
    local_20.bottom = param_4;
    IntersectRect(&local_20,&local_20,(RECT *)(param_2 + 8));
    BVar1 = EqualRect(&local_20,(RECT *)(param_2 + 8));
    if (BVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

