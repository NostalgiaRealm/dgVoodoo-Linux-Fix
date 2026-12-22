/*
 * FUN_10001d51 at 10001d51
 * undefined4 __fastcall FUN_10001d51(undefined4 param_1)
 * Address ranges: 10001d51-10001dfa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10001d51(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  
  if (DAT_100e0a6c == (undefined4 *)0x0) {
    DAT_100e0a6c = (undefined4 *)FUN_100d0ac9(0x100);
    DAT_100e0a64 = 0x40;
    if (DAT_100e0a6c != (undefined4 *)0x0) goto LAB_10001d89;
LAB_10001d7f:
    uVar2 = 0;
  }
  else {
LAB_10001d89:
    if (DAT_100e0a64 == DAT_100e0a68) {
      lVar1 = (ulonglong)(uint)(DAT_100e0a64 * 2) * 4;
      SVar3 = (SIZE_T)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        SVar3 = 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_100d0ac9(SVar3);
      if (puVar4 == (undefined4 *)0x0) goto LAB_10001d7f;
      FUN_100d1540(puVar4,DAT_100e0a6c,DAT_100e0a64 << 2);
      thunk_FUN_100d0aac(DAT_100e0a6c);
      DAT_100e0a64 = DAT_100e0a64 * 2;
      DAT_100e0a6c = puVar4;
      puVar4[DAT_100e0a68] = param_1;
    }
    else {
      DAT_100e0a6c[DAT_100e0a68] = param_1;
    }
    DAT_100e0a68 = DAT_100e0a68 + 1;
    uVar2 = CONCAT31((int3)((uint)DAT_100e0a68 >> 8),1);
  }
  return uVar2;
}

