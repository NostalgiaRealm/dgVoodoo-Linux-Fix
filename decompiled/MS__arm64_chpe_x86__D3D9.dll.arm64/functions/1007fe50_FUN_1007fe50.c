/*
 * FUN_1007fe50 at 1007fe50
 * undefined FUN_1007fe50(void)
 * Address ranges: 1007fe50-1007ff63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fe50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (((*(uint *)(param_1 + 0x7634) & 1) == 0) || (*(char *)(param_1 + 0x7642) != '\0')) {
    iVar4 = 0xea8;
    iVar1 = 0xeb0;
    iVar3 = 0xeb4;
    iVar2 = 0xeac;
  }
  else {
    iVar4 = 0xe90;
    iVar1 = 0xe98;
    iVar3 = 0xe9c;
    iVar2 = 0xe94;
  }
  fVar8 = 2.0 / *(float *)(iVar1 + param_1);
  fVar7 = -2.0 / *(float *)(iVar3 + param_1);
  fVar6 = (*(float *)(iVar4 + param_1) * -2.0) / *(float *)(iVar1 + param_1) - 1.0;
  fVar5 = (*(float *)(iVar2 + param_1) + *(float *)(iVar2 + param_1)) / *(float *)(iVar3 + param_1)
          + 1.0;
  if ((((fVar8 != *(float *)(param_1 + 0x6930)) || (fVar7 != *(float *)(param_1 + 0x6934))) ||
      (fVar6 != *(float *)(param_1 + 0x6938))) || (fVar5 != *(float *)(param_1 + 0x693c))) {
    *(float *)(param_1 + 0x6930) = fVar8;
    *(float *)(param_1 + 0x6934) = fVar7;
    *(float *)(param_1 + 0x6938) = fVar6;
    *(float *)(param_1 + 0x693c) = fVar5;
    *(undefined1 *)(param_1 + 0xf671) = 1;
  }
  return;
}

