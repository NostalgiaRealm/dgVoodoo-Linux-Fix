/*
 * FUN_10012380 at 10012380
 * undefined FUN_10012380(void)
 * Address ranges: 10012380-1001242f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_10012380(int param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uVar3 = 0;
  do {
    pfVar2 = (float *)(param_3 + uVar3 * 0x10);
    uVar4 = 0;
    fVar6 = *pfVar2;
    fVar8 = pfVar2[3];
    fVar7 = pfVar2[2];
    fVar5 = pfVar2[1];
    do {
      pfVar2 = (float *)(param_1 + uVar4 * 0x10);
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(float *)((int)&local_40 + (uVar3 + iVar1) * 4) =
           pfVar2[1] * fVar5 + *pfVar2 * fVar6 + pfVar2[2] * fVar7 + pfVar2[3] * fVar8;
    } while (uVar4 < 4);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  param_2[1] = uStack_38;
  *param_2 = local_40;
  param_2[3] = uStack_28;
  param_2[2] = uStack_30;
  param_2[5] = uStack_18;
  param_2[4] = local_20;
  param_2[7] = uStack_8;
  param_2[6] = uStack_10;
  return param_2;
}

