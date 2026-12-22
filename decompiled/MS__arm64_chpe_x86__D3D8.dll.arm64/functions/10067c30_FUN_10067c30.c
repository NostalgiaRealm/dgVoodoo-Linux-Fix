/*
 * FUN_10067c30 at 10067c30
 * undefined FUN_10067c30(void)
 * Address ranges: 10067c30-10067d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10067c30(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((*(uint *)(param_1 + 0x5948) & 1) == 0) || (*(char *)(param_1 + 0x5955) != '\0')) {
    iVar4 = 0x590;
    iVar1 = 0x598;
    iVar3 = 0x59c;
    iVar2 = 0x594;
  }
  else {
    iVar4 = 0x578;
    iVar1 = 0x580;
    iVar3 = 0x584;
    iVar2 = 0x57c;
  }
  fVar8 = 2.0 / *(float *)(iVar1 + param_1);
  fVar7 = -2.0 / *(float *)(iVar3 + param_1);
  fVar6 = (*(float *)(iVar4 + param_1) * -2.0) / *(float *)(iVar1 + param_1) - 1.0;
  fVar5 = (*(float *)(iVar2 + param_1) + *(float *)(iVar2 + param_1)) / *(float *)(iVar3 + param_1)
          + 1.0;
  if ((((fVar8 != *(float *)(param_1 + 0x4cc0)) || (fVar7 != *(float *)(param_1 + 0x4cc4))) ||
      (fVar6 != *(float *)(param_1 + 0x4cc8))) || (fVar5 != *(float *)(param_1 + 0x4ccc))) {
    *(float *)(param_1 + 0x4cc0) = fVar8;
    *(float *)(param_1 + 0x4cc4) = fVar7;
    *(float *)(param_1 + 0x4cc8) = fVar6;
    *(float *)(param_1 + 0x4ccc) = fVar5;
    *(undefined1 *)(param_1 + 0xd981) = 1;
  }
  return;
}

