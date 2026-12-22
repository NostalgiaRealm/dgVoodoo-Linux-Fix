/*
 * FUN_10063aa0 at 10063aa0
 * undefined FUN_10063aa0(void)
 * Address ranges: 10063aa0-10063cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10063aa0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 local_50;
  undefined4 local_48;
  
  uVar13 = 0;
  piVar7 = param_1;
  if (param_1[2] != 0) {
    do {
      local_50 = 0;
      uVar14 = 0;
      local_48 = 0;
      piVar1 = (int *)(*param_1 + uVar13 * 0x10 + 0xc);
      iVar9 = *piVar1;
      if (*(int *)(iVar9 + 0xc) != 0) {
        do {
          if (uVar14 < *(uint *)(iVar9 + 0xc)) {
            iVar9 = *(int *)(iVar9 + 8) + uVar14 * 0x28;
            if ((iVar9 + 8 != 0) &&
               ((*(int *)(iVar9 + 0x10) == param_2 || (*(int *)(iVar9 + 0x14) == param_3)))) {
              FUN_10063750(piVar7,(int *)(iVar9 + 0x10),1);
              piVar7 = (int *)FUN_10050a48(&local_50,iVar9 + 8);
            }
          }
          iVar9 = *piVar1;
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(uint *)(iVar9 + 0xc));
      }
      uVar14 = 0;
      if (local_50._4_4_ != 0) {
        do {
          iVar9 = *piVar1;
          puVar2 = (uint *)(iVar9 + 0xc);
          uVar4 = *puVar2;
          if (uVar4 != 0) {
            uVar11 = 0;
            uVar5 = *(uint *)((int)local_50 + uVar14 * 4);
            uVar12 = uVar4;
            do {
              uVar10 = uVar12 + uVar11 >> 1;
              uVar8 = *(ulonglong *)(*(int *)(iVar9 + 8) + uVar10 * 0x28);
              uVar6 = uVar10;
              if (uVar8 <= uVar5) {
                if (uVar5 <= uVar8) break;
                uVar11 = uVar10 + 1;
                uVar10 = uVar11;
                uVar6 = uVar12;
              }
              uVar12 = uVar6;
            } while (uVar12 != uVar11);
            if ((uVar10 != uVar4) &&
               (*(ulonglong *)(*(int *)(iVar9 + 8) + uVar10 * 0x28) == (ulonglong)uVar5)) {
              uVar10 = uVar10 + 1;
              if (uVar10 < uVar4) {
                do {
                  uVar4 = uVar10 + 1;
                  puVar3 = (undefined8 *)(*(int *)(iVar9 + 8) + uVar10 * 0x28);
                  puVar3[-4] = puVar3[1];
                  puVar3[-5] = *puVar3;
                  puVar3[-2] = puVar3[3];
                  puVar3[-3] = puVar3[2];
                  puVar3[-1] = puVar3[4];
                  uVar10 = uVar4;
                } while (uVar4 < *puVar2);
              }
              *puVar2 = *puVar2 - 1;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < local_50._4_4_);
      }
      FUN_10087ac0(local_50 & 0xffffffff);
      local_50 = 0;
      local_48 = 0;
      piVar7 = (int *)FUN_10087ac0(0);
      uVar13 = uVar13 + 1;
    } while (uVar13 < (uint)param_1[2]);
  }
  return;
}

