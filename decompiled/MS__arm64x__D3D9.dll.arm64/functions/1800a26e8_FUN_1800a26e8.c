/*
 * FUN_1800a26e8 at 1800a26e8
 * undefined FUN_1800a26e8(void)
 * Address ranges: 1800a26e8-1800a286f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a26e8(longlong param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = (ulonglong)param_2 * 0x2c;
  *(uint *)(param_1 + 0x1cea0) = (uint)(byte)(&DAT_18024396c)[lVar1];
  *(uint *)(param_1 + 0x1cea4) = (uint)(byte)(&DAT_18024396e)[lVar1];
  *(uint *)(param_1 + 0x1cea8) = (uint)(byte)(&DAT_180243970)[lVar1];
  *(uint *)(param_1 + 0x1ceac) = (uint)(byte)(&DAT_180243972)[lVar1];
  *(uint *)(param_1 + 0x1ceb0) = (uint)(byte)(&DAT_18024396d)[lVar1];
  *(uint *)(param_1 + 0x1ceb4) = (uint)(byte)(&DAT_18024396f)[lVar1];
  *(uint *)(param_1 + 0x1ceb8) = (uint)(byte)(&DAT_180243971)[lVar1];
  *(uint *)(param_1 + 0x1cebc) = (uint)(byte)(&DAT_180243973)[lVar1];
  *(uint *)(param_1 + 0x1cec0) = 8 - (uint)(byte)(&DAT_18024396c)[lVar1];
  *(uint *)(param_1 + 0x1cec4) = 8 - (uint)(byte)(&DAT_18024396e)[lVar1];
  *(uint *)(param_1 + 0x1cec8) = 8 - (uint)(byte)(&DAT_180243970)[lVar1];
  *(uint *)(param_1 + 0x1cecc) = 8 - (uint)(byte)(&DAT_180243972)[lVar1];
  *(undefined4 *)(param_1 + 0x1ced0) = *(undefined4 *)(&DAT_180243974 + lVar1);
  *(uint *)(param_1 + 0x1cf30) = (uint)(byte)(&DAT_180243978)[lVar1];
  *(uint *)(param_1 + 0x1cf34) = (uint)(byte)(&DAT_180243979)[lVar1];
  *(uint *)(param_1 + 0x1cf38) = (uint)(byte)(&DAT_18024397a)[lVar1];
  *(uint *)(param_1 + 0x1cf3c) = (uint)(byte)(&DAT_18024397b)[lVar1];
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x1cf1c) = param_4;
    *(undefined4 *)(param_1 + 0x1cf20) = 0x3d000000;
    if (param_3 - 0x17U < 2) {
      *(undefined4 *)(param_1 + 0x1cf24) = 0x447fc000;
      *(undefined4 *)(param_1 + 0x1cf28) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf30) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf34) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf38) = 0x3ff;
      uVar2 = 3;
    }
    else {
      if ((param_3 - 9U & 0xfffffffd) != 0) {
        *(undefined4 *)(param_1 + 0x1cf24) = 0x437f0000;
        *(undefined4 *)(param_1 + 0x1cf28) = 0xff;
        return;
      }
      *(undefined4 *)(param_1 + 0x1cf24) = 0x477fff00;
      uVar2 = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf28) = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf30) = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf34) = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf38) = 0xffff;
    }
    *(undefined4 *)(param_1 + 0x1cf3c) = uVar2;
  }
  return;
}

