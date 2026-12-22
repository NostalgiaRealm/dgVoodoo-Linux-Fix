/*
 * FUN_10037dc0 at 10037dc0
 * undefined FUN_10037dc0(void)
 * Address ranges: 10037dc0-10037ec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037dc0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((*(uint *)(param_1 + 0x18f8) & 1) == 0) || (*(char *)(param_1 + 0x1905) != '\0')) {
    iVar4 = 0x39c;
    iVar1 = 0x3a4;
    iVar3 = 0x3a8;
    iVar2 = 0x3a0;
  }
  else {
    iVar4 = 900;
    iVar1 = 0x38c;
    iVar3 = 0x390;
    iVar2 = 0x388;
  }
  fVar8 = 2.0 / *(float *)(iVar1 + param_1);
  fVar7 = -2.0 / *(float *)(iVar3 + param_1);
  fVar6 = (*(float *)(iVar4 + param_1) * -2.0) / *(float *)(iVar1 + param_1) - 1.0;
  fVar5 = (*(float *)(iVar2 + param_1) + *(float *)(iVar2 + param_1)) / *(float *)(iVar3 + param_1)
          + 1.0;
  if ((((fVar8 != *(float *)(param_1 + 0x9a0)) || (fVar7 != *(float *)(param_1 + 0x9a4))) ||
      (fVar6 != *(float *)(param_1 + 0x9a8))) || (fVar5 != *(float *)(param_1 + 0x9ac))) {
    *(float *)(param_1 + 0x9a0) = fVar8;
    *(float *)(param_1 + 0x9a4) = fVar7;
    *(float *)(param_1 + 0x9a8) = fVar6;
    *(float *)(param_1 + 0x9ac) = fVar5;
    *(undefined1 *)(param_1 + 0x1d41) = 1;
  }
  return;
}

