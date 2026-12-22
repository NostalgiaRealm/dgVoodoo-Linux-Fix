/*
 * FUN_10024e98 at 10024e98
 * undefined4 __fastcall FUN_10024e98(undefined4 param_1)
 * Address ranges: 10024e98-10024f82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10024e98(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_1006c24c == (undefined4 *)0x0) {
    DAT_1006c24c = (undefined4 *)FUN_1006107e(0x100);
    DAT_1006c248 = 0x40;
    if (DAT_1006c24c != (undefined4 *)0x0) goto LAB_10024ed9;
LAB_10024ecc:
    uVar2 = 0;
  }
  else {
LAB_10024ed9:
    if (DAT_1006c248 == DAT_1006c23c) {
      lVar1 = (ulonglong)(uint)(DAT_1006c248 * 2) * 4;
      SVar3 = (SIZE_T)lVar1;
      if ((int)((ulonglong)lVar1 >> 0x20) != 0) {
        SVar3 = 0xffffffff;
      }
      puVar4 = (undefined4 *)FUN_1006107e(SVar3);
      if (puVar4 == (undefined4 *)0x0) goto LAB_10024ecc;
      FUN_10061af0(puVar4,DAT_1006c24c,DAT_1006c248 << 2);
      thunk_FUN_10061061(DAT_1006c24c);
      DAT_1006c248 = DAT_1006c248 * 2;
      DAT_1006c24c = puVar4;
      puVar4[DAT_1006c23c] = param_1;
    }
    else {
      if (DAT_1006c23c == 0) {
        local_14 = DAT_1006c23c;
        local_10 = DAT_1006c23c;
        local_c = DAT_1006c23c;
        local_8 = DAT_1006c23c;
        DAT_100708b0 = DAT_1006c23c;
        DAT_100708b4 = DAT_1006c23c;
        DAT_100708b8 = DAT_1006c23c;
        DAT_100708bc = DAT_1006c23c;
        FUN_1000a444(&local_14);
      }
      DAT_1006c24c[DAT_1006c23c] = param_1;
    }
    DAT_1006c23c = DAT_1006c23c + 1;
    uVar2 = CONCAT31((int3)((uint)DAT_1006c23c >> 8),1);
  }
  return uVar2;
}

