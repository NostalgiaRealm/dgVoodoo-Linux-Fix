/*
 * FUN_100cc270 at 100cc270
 * undefined FUN_100cc270(void)
 * Address ranges: 100cc270-100cc337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cc270(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_w1;
  float fVar4;
  
  *(uint *)(param_1 + 0x1cea0) = param_4;
  uVar3 = FUN_100cb528(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x1cea4) = uVar3;
  iVar2 = extraout_w1 * 0x2c;
  uVar1 = *(uint *)(&DAT_10170210 + extraout_w1 * 0x2c);
  if (uVar1 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((double)(uVar1 & param_4) / (double)uVar1);
  }
  *(float *)(param_1 + 0x1ce7c) = fVar4;
  *(uint *)(param_1 + 0x1ced0) = (uint)(byte)(&DAT_10170238)[iVar2];
  *(uint *)(param_1 + 0x1ced4) = (uint)(byte)(&DAT_10170239)[iVar2];
  *(uint *)(param_1 + 0x1ced8) = (uint)(byte)(&DAT_1017023a)[iVar2];
  *(uint *)(param_1 + 0x1cedc) = (uint)(byte)(&DAT_1017023b)[iVar2];
  return;
}

