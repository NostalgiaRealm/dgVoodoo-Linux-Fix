/*
 * FUN_1801b83b0 at 1801b83b0
 * undefined FUN_1801b83b0(void)
 * Address ranges: 1801b83b0-1801b8533
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b83b0(longlong param_1,uint param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = (ulonglong)param_2 * 0x2c;
  *(uint *)(param_1 + 0x1cea0) = (uint)(byte)(&DAT_18024145c)[lVar1];
  *(uint *)(param_1 + 0x1cea4) = (uint)(byte)(&DAT_18024145e)[lVar1];
  *(uint *)(param_1 + 0x1cea8) = (uint)(byte)(&DAT_180241460)[lVar1];
  *(uint *)(param_1 + 0x1ceac) = (uint)(byte)(&DAT_180241462)[lVar1];
  *(uint *)(param_1 + 0x1ceb0) = (uint)(byte)(&DAT_18024145d)[lVar1];
  *(uint *)(param_1 + 0x1ceb4) = (uint)(byte)(&DAT_18024145f)[lVar1];
  *(uint *)(param_1 + 0x1ceb8) = (uint)(byte)(&DAT_180241461)[lVar1];
  *(uint *)(param_1 + 0x1cebc) = (uint)(byte)(&DAT_180241463)[lVar1];
  *(uint *)(param_1 + 0x1cec0) = 8 - (uint)(byte)(&DAT_18024145c)[lVar1];
  *(uint *)(param_1 + 0x1cec4) = 8 - (uint)(byte)(&DAT_18024145e)[lVar1];
  *(uint *)(param_1 + 0x1cec8) = 8 - (uint)(byte)(&DAT_180241460)[lVar1];
  *(uint *)(param_1 + 0x1cecc) = 8 - (uint)(byte)(&DAT_180241462)[lVar1];
  *(undefined4 *)(param_1 + 0x1ced0) = *(undefined4 *)(&DAT_180241464 + lVar1);
  *(uint *)(param_1 + 0x1cf30) = (uint)(byte)(&DAT_180241468)[lVar1];
  *(uint *)(param_1 + 0x1cf34) = (uint)(byte)(&DAT_180241469)[lVar1];
  *(uint *)(param_1 + 0x1cf38) = (uint)(byte)(&DAT_18024146a)[lVar1];
  *(uint *)(param_1 + 0x1cf3c) = (uint)(byte)(&DAT_18024146b)[lVar1];
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x1cf1c) = param_4;
    *(undefined4 *)(param_1 + 0x1cf20) = 0x3d000000;
    if (param_3 - 0x17U < 2) {
      *(undefined4 *)(param_1 + 0x1cf24) = 0x447fc000;
      uVar2 = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf30) = 0x3ff;
      *(undefined4 *)(param_1 + 0x1cf3c) = 3;
    }
    else {
      if ((param_3 - 9U & 0xfffffffd) != 0) {
        *(undefined4 *)(param_1 + 0x1cf24) = 0x437f0000;
        *(undefined4 *)(param_1 + 0x1cf28) = 0xff;
        return;
      }
      *(undefined4 *)(param_1 + 0x1cf24) = 0x477fff00;
      uVar2 = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf30) = 0xffff;
      *(undefined4 *)(param_1 + 0x1cf3c) = 0xffff;
    }
    *(undefined4 *)(param_1 + 0x1cf38) = uVar2;
    *(undefined4 *)(param_1 + 0x1cf34) = uVar2;
    *(undefined4 *)(param_1 + 0x1cf28) = uVar2;
  }
  return;
}

