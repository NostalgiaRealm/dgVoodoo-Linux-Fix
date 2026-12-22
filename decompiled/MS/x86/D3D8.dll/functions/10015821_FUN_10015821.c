/*
 * FUN_10015821 at 10015821
 * undefined __thiscall FUN_10015821(void * this, uint param_1, int param_2)
 * Address ranges: 10015821-1001593e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10015821(void *this,uint param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  ushort in_FPUControlWord;
  float local_50 [16];
  uint local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &local_10;
  local_8 = (uint)in_FPUControlWord;
  local_10 = local_8 | 0x80000000;
  if ((local_8 & 0xf3f) != 0x23f) {
    local_10 = local_8;
  }
  uVar5 = 0;
  pfVar9 = (float *)(*(int *)((int)this + 0xabc) + param_1 * 0x40);
  iVar7 = 0;
  do {
    fVar1 = *(float *)(iVar7 + 4 + param_2);
    iVar6 = 0;
    fVar2 = *(float *)(iVar7 + param_2);
    fVar3 = *(float *)(iVar7 + 8 + param_2);
    fVar4 = *(float *)(iVar7 + 0xc + param_2);
    local_8 = 4;
    do {
      *(float *)((int)local_50 + iVar6 + uVar5 * 4) =
           *(float *)((int)pfVar9 + iVar6 + 4) * fVar1 + *(float *)((int)pfVar9 + iVar6) * fVar2 +
           *(float *)((int)pfVar9 + iVar6 + 8) * fVar3 +
           *(float *)((int)pfVar9 + iVar6 + 0xc) * fVar4;
      iVar6 = iVar6 + 0x10;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
    uVar5 = uVar5 + 1;
    iVar7 = iVar7 + 0x10;
  } while (uVar5 < 4);
  pfVar8 = local_50;
  for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *pfVar9 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_100155a3(this,param_1);
  return;
}

