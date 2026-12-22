/*
 * FUN_10023abb at 10023abb
 * uint __stdcall FUN_10023abb(int * param_1)
 * Address ranges: 10023abb-10023aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10023abb(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_100bc718 != 0) {
    do {
      if (*(int *)(DAT_100bc714 + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100bc718);
  }
  return 0xffffffff;
}

