/*
 * FUN_1801b81d8 at 1801b81d8
 * undefined FUN_1801b81d8(void)
 * Address ranges: 1801b81d8-1801b8277
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b81d8(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint extraout_w1;
  float fVar4;
  
  *(uint *)(param_1 + 0x1cf00) = param_4;
  uVar3 = FUN_1801b7998();
  *(undefined4 *)(param_1 + 0x1cf04) = uVar3;
  uVar1 = *(uint *)(&DAT_180241440 + (longlong)(int)extraout_w1 * 0x2c);
  if (uVar1 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((double)(uVar1 & param_4) / (double)uVar1);
  }
  lVar2 = (ulonglong)extraout_w1 * 0x2c;
  *(float *)(param_1 + 0x1cedc) = fVar4;
  *(uint *)(param_1 + 0x1cf30) = (uint)(byte)(&DAT_180241468)[lVar2];
  *(uint *)(param_1 + 0x1cf34) = (uint)(byte)(&DAT_180241469)[lVar2];
  *(uint *)(param_1 + 0x1cf38) = (uint)(byte)(&DAT_18024146a)[lVar2];
  *(uint *)(param_1 + 0x1cf3c) = (uint)(byte)(&DAT_18024146b)[lVar2];
  return;
}

