/*
 * _grTexLodBiasValue@8 at 1800026e4
 * undefined __fastcall _grTexLodBiasValue@8(int param_1, float param_2)
 * Address ranges: 1800026e4-18000278c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexLodBiasValue_8(int param_1,float param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  ulonglong uVar5;
  float fVar6;
  
                    /* 0x26e4  81  _grTexLodBiasValue@8
                       0x26e4  181  grTexLodBiasValue */
  uVar5 = (ulonglong)param_1;
  puVar3 = FUN_1800067fc();
  if (puVar3[100] != '\0') {
    LOCK();
    *(int *)(puVar3 + 0x60) = *(int *)(puVar3 + 0x60) + 1;
    UNLOCK();
    if ((int)uVar5 < *(int *)(*(longlong *)(puVar3 + 0x30) + 0x833)) {
      iVar4 = 0x20;
      if (-0x21 < (int)(param_2 * 4.0)) {
        iVar4 = (int)(param_2 * 4.0);
      }
      plVar1 = *(longlong **)(puVar3 + 0x18);
      iVar2 = 0x1f;
      if (iVar4 < 0x20) {
        iVar2 = iVar4;
      }
      fVar6 = (float)iVar2 * 0.25;
      if (fVar6 != *(float *)(uVar5 * 0x55 + 0x1b4 + (longlong)plVar1)) {
        (**(code **)(*plVar1 + 0x2a8))(plVar1,uVar5 & 0xffffffff,fVar6);
        *(float *)(uVar5 * 0x55 + 0x1b4 + *(longlong *)(puVar3 + 0x18)) = fVar6;
      }
    }
    LOCK();
    *(int *)(puVar3 + 0x60) = *(int *)(puVar3 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

