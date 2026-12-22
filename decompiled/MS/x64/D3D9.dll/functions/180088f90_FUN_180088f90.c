/*
 * FUN_180088f90 at 180088f90
 * undefined __fastcall FUN_180088f90(longlong param_1, undefined8 * param_2)
 * Address ranges: 180088f90-180089216
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180088f90(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined *puVar8;
  float fVar9;
  uint uVar10;
  int local_a8 [4];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (*(int *)(*(longlong *)(param_1 + 0x10) + 0x20) != 0) {
    fVar1 = *(float *)((longlong)param_2 + 0x2c);
    fVar2 = *(float *)(param_2 + 5);
    fVar9 = (float)*(uint *)(*(longlong *)(param_1 + 0x10) + 0x20);
    FUN_1800d930c(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                  *(uint *)(*(longlong *)(param_1 + 8) + 0x68),param_2[1],*(uint *)(param_2 + 3),
                  *(uint *)((longlong)param_2 + 0x1c),fVar2 * 0.0 + *(float *)(param_2 + 6),
                  fVar1 * 0.0 + *(float *)((longlong)param_2 + 0x34),
                  (float)*(uint *)(param_2 + 2) * fVar2 + *(float *)(param_2 + 6),
                  (float)*(uint *)((longlong)param_2 + 0x14) * fVar1 +
                  *(float *)((longlong)param_2 + 0x34),fVar2 * fVar9,fVar1 * fVar9);
  }
  if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x24) != '\0') {
    FUN_1800a9474(*(longlong **)(param_1 + 8),(undefined8 *)param_2[4]);
    if (*(longlong *)(*(longlong *)(param_1 + 8) + 0x1d548) != 0) {
      uVar5 = FUN_1800a954c(*(longlong *)(param_1 + 8));
      if ((char)uVar5 != '\0') {
        FUN_1800d9f1c(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                      (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68),(int *)&DAT_18010ec00,
                      (int *)0x0,-1,'\0');
        uVar5 = 0;
        FUN_1800d9ff0(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                      (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68),(int *)&DAT_1800fd510,
                      0);
        puVar8 = &DAT_1800fd4e8;
        FUN_1800da174(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                      (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68),(uint *)&DAT_1800fd4e8
                     );
        uVar10 = 0x80100f30;
        FUN_1800da2a4(*(longlong *)(*(longlong *)(param_1 + 8) + 0x1cf60),
                      (ulonglong)*(uint *)(*(longlong *)(param_1 + 8) + 0x68),puVar8,uVar5,
                      (uint *)&DAT_180100f30);
        lVar4 = *(longlong *)(param_1 + 8);
        iVar7 = *(int *)(param_2[4] + 8);
        iVar3 = *(int *)(param_2[4] + 0xc);
        local_a8[0] = (iVar7 - *(int *)(lVar4 + 0xe8)) + -10;
        local_a8[1] = (iVar3 - *(int *)(lVar4 + 0xec)) + -10;
        local_a8[2] = iVar7 + -10;
        local_a8[3] = iVar3 + -10;
        iVar7 = 0;
        do {
          lVar6 = (longlong)iVar7;
          iVar7 = iVar7 + 4;
          *(float *)((longlong)&local_28 + lVar6) = (float)*(int *)((longlong)local_a8 + lVar6);
        } while (iVar7 != 0x10);
        local_68 = *param_2;
        local_60 = param_2[1];
        local_50 = *(undefined8 *)(lVar4 + 0x1d540);
        local_48 = *(undefined8 *)(lVar4 + 0x1d548);
        local_98 = local_28;
        uStack_90 = uStack_20;
        local_88 = 0;
        local_84 = 0x3f800000;
        local_80 = 0x3f800000;
        local_7c = 0;
        local_78 = 0;
        local_70 = 0;
        local_58 = 0;
        local_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_1800892c0(lVar4,(undefined4 *)&local_98,*(longlong *)(lVar4 + 0x1d060),(int)lVar4,
                      uVar10 & 0xffffff00);
      }
    }
  }
  return;
}

