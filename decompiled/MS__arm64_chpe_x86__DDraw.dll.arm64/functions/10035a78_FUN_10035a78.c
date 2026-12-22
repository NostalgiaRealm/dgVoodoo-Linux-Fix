/*
 * FUN_10035a78 at 10035a78
 * undefined FUN_10035a78(void)
 * Address ranges: 10035a78-10035b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035a78(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_w1;
  float fVar4;
  
  *(uint *)(param_1 + 0xcec0) = param_4;
  uVar3 = FUN_100351d8(param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0xcec4) = uVar3;
  iVar2 = extraout_w1 * 0x2c;
  uVar1 = *(uint *)(&DAT_100ca780 + extraout_w1 * 0x2c);
  if (uVar1 == 0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = (float)((double)(uVar1 & param_4) / (double)uVar1);
  }
  *(float *)(param_1 + 0xce9c) = fVar4;
  *(uint *)(param_1 + 0xcef0) = (uint)(byte)(&DAT_100ca7a8)[iVar2];
  *(uint *)(param_1 + 0xcef4) = (uint)(byte)(&DAT_100ca7a9)[iVar2];
  *(uint *)(param_1 + 0xcef8) = (uint)(byte)(&DAT_100ca7aa)[iVar2];
  *(uint *)(param_1 + 0xcefc) = (uint)(byte)(&DAT_100ca7ab)[iVar2];
  return;
}

