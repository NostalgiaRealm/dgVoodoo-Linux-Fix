/*
 * FUN_10070010 at 10070010
 * undefined FUN_10070010(void)
 * Address ranges: 10070010-10070187
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10070010(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  uint uStack_64;
  uint local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  float fStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  uVar7 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x2c)) {
    iVar1 = *(int *)(param_1 + 4);
    uVar7 = 0x88760306;
    if (*(int *)(iVar1 + 0x84) != 0) {
      local_4c = 0;
      iVar2 = param_2[1];
      iVar3 = param_2[2];
      uVar4 = param_2[3];
      uVar5 = param_2[4];
      local_70 = 0x2c;
      uVar7 = 0x80070057;
      fVar9 = (float)uVar4 / ((float)param_2[5] + (float)param_2[5]);
      fVar10 = fVar9 * -1.0;
      fVar9 = fVar9 - fVar10;
      fVar8 = (float)uVar5 / ((float)param_2[6] + (float)param_2[6]);
      local_48 = 0x3f800000;
      iStack_6c = iVar2;
      local_68 = iVar3;
      uStack_64 = uVar4;
      local_60 = uVar5;
      local_5c = fVar10;
      fStack_58 = fVar8;
      local_54 = fVar9;
      fStack_50 = fVar8 + fVar8;
      uVar6 = FUN_10059d50(*(int *)(iVar1 + 0x84),&local_70);
      if ((uVar6 & 1) != 0) {
        *(undefined4 *)(iVar1 + 0xa4) = 0x2c;
        *(int *)(iVar1 + 0xa8) = iVar2;
        *(int *)(iVar1 + 0xac) = iVar3;
        *(uint *)(iVar1 + 0xb0) = uVar4;
        *(uint *)(iVar1 + 0xb4) = uVar5;
        *(float *)(iVar1 + 0xb8) = fVar10;
        *(float *)(iVar1 + 0xbc) = fVar8;
        uVar7 = 0;
        *(float *)(iVar1 + 0xc0) = fVar9;
        *(float *)(iVar1 + 0xc4) = fVar8 + fVar8;
        *(undefined4 *)(iVar1 + 200) = 0;
        *(undefined4 *)(iVar1 + 0xcc) = 0x3f800000;
      }
      *(undefined1 *)(iVar1 + 0xd2) = 1;
      *(undefined1 *)(iVar1 + 0xd0) = 1;
    }
  }
  return uVar7;
}

