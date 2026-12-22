/*
 * FUN_180003ad0 at 180003ad0
 * undefined4 __fastcall FUN_180003ad0(longlong param_1, int param_2)
 * Address ranges: 180003ad0-180003b1c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180003ad0(longlong param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  uVar2 = FUN_1800021e4(param_2);
  uVar4 = 0;
  pcVar1 = *(char **)(&DAT_18010c458 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0);
  if (*pcVar1 != -1) {
    uVar3 = 1;
    do {
      if ((byte)pcVar1[uVar4] == uVar2) goto LAB_180003b16;
      uVar4 = (ulonglong)((int)uVar4 + 1);
    } while (pcVar1[uVar4] != -1);
  }
  uVar3 = 0;
LAB_180003b16:
  return CONCAT31((int3)(uVar2 >> 8),uVar3);
}

