/*
 * FUN_10023a29 at 10023a29
 * undefined4 __stdcall FUN_10023a29(undefined4 * param_1)
 * Address ranges: 10023a29-10023aba
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023a29(undefined4 *param_1)

{
  undefined4 uVar1;
  SIZE_T SVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (DAT_100bc718 == DAT_100bc71c) {
    uVar4 = 0x10;
    if (DAT_100bc71c != 0) {
      uVar4 = DAT_100bc71c * 2;
    }
    SVar2 = (SIZE_T)((ulonglong)uVar4 * 4);
    if ((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) {
      SVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)FUN_100ae389(SVar2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_100aee10(puVar3,DAT_100bc714,DAT_100bc71c << 2);
    thunk_FUN_100ae36c(DAT_100bc714);
    DAT_100bc714 = puVar3;
    DAT_100bc71c = uVar4;
  }
  uVar1 = *param_1;
  DAT_100bc714[DAT_100bc718] = uVar1;
  DAT_100bc718 = DAT_100bc718 + 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

