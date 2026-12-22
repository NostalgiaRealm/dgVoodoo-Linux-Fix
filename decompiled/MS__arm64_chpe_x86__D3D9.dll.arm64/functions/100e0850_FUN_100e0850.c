/*
 * FUN_100e0850 at 100e0850
 * undefined FUN_100e0850(void)
 * Address ranges: 100e0850-100e0917
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e0850(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_w1;
  float fVar4;
  
  *(uint *)(param_1 + 0x1cec0) = param_4;
  uVar3 = FUN_100dff68(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x1cec4) = uVar3;
  iVar2 = extraout_w1 * 0x2c;
  uVar1 = *(uint *)(&DAT_10194210 + extraout_w1 * 0x2c);
  if (uVar1 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((double)(uVar1 & param_4) / (double)uVar1);
  }
  *(float *)(param_1 + 0x1ce9c) = fVar4;
  *(uint *)(param_1 + 0x1cef0) = (uint)(byte)(&DAT_10194238)[iVar2];
  *(uint *)(param_1 + 0x1cef4) = (uint)(byte)(&DAT_10194239)[iVar2];
  *(uint *)(param_1 + 0x1cef8) = (uint)(byte)(&DAT_1019423a)[iVar2];
  *(uint *)(param_1 + 0x1cefc) = (uint)(byte)(&DAT_1019423b)[iVar2];
  return;
}

