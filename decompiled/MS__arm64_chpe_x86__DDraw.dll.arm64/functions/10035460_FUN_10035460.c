/*
 * FUN_10035460 at 10035460
 * undefined FUN_10035460(void)
 * Address ranges: 10035460-100354c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10035460(undefined8 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  
  if ((param_2 != 0) && (uVar2 = 0, DAT_100c2658 != 0)) {
    if (DAT_100c2658 == 0) {
      piVar1 = (int *)&DAT_00000004;
      goto LAB_10035494;
    }
    do {
      piVar1 = (int *)(DAT_100c2650._4_4_ + uVar2 * 0x10 + 0xc);
LAB_10035494:
      if (*(int *)(*piVar1 + 8) == param_2) {
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_100c2658);
  }
  return 1;
}

