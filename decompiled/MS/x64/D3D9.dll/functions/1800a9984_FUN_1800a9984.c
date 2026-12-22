/*
 * FUN_1800a9984 at 1800a9984
 * undefined __fastcall FUN_1800a9984(longlong param_1, ulonglong param_2, int param_3, undefined4 param_4)
 * Address ranges: 1800a9984-1800a9ad1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a9984(longlong param_1,ulonglong param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = (param_2 & 0xffffffff) * 0x2c;
  lVar1 = 0;
  do {
    *(uint *)(param_1 + 0x1cea0 + lVar1 * 4) = (uint)(byte)(&DAT_18010df2c)[lVar1 * 2 + lVar2];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  lVar1 = 0;
  do {
    *(uint *)(param_1 + 0x1ceb0 + lVar1 * 4) = (uint)(byte)(&DAT_18010df2d)[lVar1 * 2 + lVar2];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  lVar1 = 0;
  do {
    *(uint *)(param_1 + 0x1cec0 + lVar1 * 4) = 8 - (uint)(byte)(&DAT_18010df2c)[lVar1 * 2 + lVar2];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  *(undefined4 *)(param_1 + 0x1ced0) = *(undefined4 *)(&DAT_18010df34 + lVar2);
  lVar1 = 0;
  do {
    *(uint *)(param_1 + 0x1cf30 + lVar1 * 4) = (uint)(byte)(&DAT_18010df38)[lVar1 + lVar2];
    lVar1 = lVar1 + 1;
  } while (lVar1 != 4);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x1cf1c) = param_4;
    *(undefined4 *)(param_1 + 0x1cf20) = 0x3d000000;
    if (param_3 - 0x17U < 2) {
      *(undefined4 *)(param_1 + 0x1cf24) = 0x447fc000;
      *(undefined4 *)(param_1 + 0x1cf28) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf30) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf34) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf38) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf3c) = 3;
    }
    else if ((param_3 - 9U & 0xfffffffd) == 0) {
      *(undefined4 *)(param_1 + 0x1cf24) = 0x477fff00;
      *(undefined4 *)(param_1 + 0x1cf28) = 0xffff;
      *(undefined8 *)(param_1 + 0x1cf30) = 0xffff0000ffff;
      *(undefined8 *)(param_1 + 0x1cf38) = 0xffff0000ffff;
    }
    else {
      *(undefined4 *)(param_1 + 0x1cf24) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x1cf28) = 0xff;
    }
  }
  return;
}

