/*
 * FUN_1000db80 at 1000db80
 * undefined FUN_1000db80(void)
 * Address ranges: 1000db80-1000e13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000db80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  uint *local_104;
  int local_100;
  int local_fc;
  int local_f8;
  undefined8 local_f0;
  ulonglong uStack_e8;
  uint *local_e0;
  int local_dc;
  int *local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  int iStack_c4;
  int local_c0;
  undefined1 auStack_b8 [12];
  int local_ac;
  int local_a4;
  undefined1 auStack_a0 [12];
  int local_94;
  int local_8c;
  undefined4 local_88;
  uint uStack_84;
  int local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  uint local_58;
  uint local_54;
  
  local_10c = param_2;
  uStack_108 = param_3;
  if (((*(uint *)(param_1 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    local_f8 = 0;
  }
  else {
    iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    local_f8 = 1;
    if (iVar4 == 0) {
      FUN_10006d80(0);
      local_f8 = 1;
    }
  }
  if (param_4 == 0) {
    uVar11 = 0;
    if (*(uint *)(param_1 + 0xad4) != 0) {
      do {
        FUN_1001dfd0(*(undefined4 *)(*(int *)(param_1 + 0xad0) + uVar11 * 4),0,0,0,0,0,0,0);
        FUN_1001e0c0(**(undefined4 **)(param_1 + 0xad0),0);
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(uint *)(param_1 + 0xad4));
    }
    FUN_1000b140(param_1);
    uVar14 = 0;
    goto LAB_1000e0ec;
  }
  uStack_e8 = *(ulonglong *)(param_4 + 0x40);
  local_f0 = *(ulonglong *)(param_4 + 0x38);
  iVar4 = *(int *)(param_4 + 0x28);
  FUN_10004aa0(*(undefined4 *)(param_1 + 0xacc),*(undefined4 *)(param_1 + 0xb2c),&local_58);
  uVar8 = uStack_e8;
  uVar14 = 0x8876086c;
  uVar11 = (uint)uStack_e8;
  uVar7 = FUN_100341b0(uStack_e8 & 0xffffffff);
  if ((uVar7 & 1) == 0) goto LAB_1000e0ec;
  uVar15 = (uint)(uStack_e8 >> 0x20);
  uVar7 = FUN_100341b0(uVar15);
  if (((((uVar7 & 1) == 0) || (iVar4 != 0x15)) || (local_58 <= uVar11)) || (local_54 <= uVar15))
  goto LAB_1000e0ec;
  local_74 = 0;
  local_88 = 0x28;
  local_80 = -uVar15;
  local_7c = 0x200001;
  local_6c = 0;
  local_64 = 0;
  local_114 = 0;
  uStack_84 = uVar11;
  iVar4 = (*(code *)PTR_FUN_1015400c)(0,&local_88,0,&local_114,0,0);
  local_fc = iVar4;
  if (iVar4 == 0) goto LAB_1000e0ec;
  iVar5 = (*(code *)PTR_FUN_1015400c)(0,&local_88,0,&local_114,0,0);
  local_100 = iVar5;
  if (iVar5 != 0) {
    iVar4 = (*(code *)PTR_FUN_10154024)(iVar4,0x18,auStack_b8);
    if (((iVar4 != 0) && (iVar4 = (*(code *)PTR_FUN_10154024)(iVar5,0x18,auStack_a0), iVar4 != 0))
       && (iVar4 = FUN_1001b5e0(param_4,&local_f0,0,0x10,0), -1 < iVar4)) {
      puVar1 = (uint *)(param_1 + 0xad4);
      iVar4 = local_f0._4_4_;
      uVar10 = 1;
      uVar12 = 0;
      piVar13 = (int *)(param_1 + 0xad0);
      local_110 = local_a4;
      local_104 = puVar1;
      if (*puVar1 == 0) {
LAB_1000dee4:
        uVar12 = 0;
        if (uVar15 != 0) {
          iVar5 = local_110;
          do {
            uVar6 = 0;
            if (uVar11 != 0) {
              iVar9 = 0;
              do {
                if (*(byte *)(iVar4 + uVar6 * 4 + 3) < 0x80) {
                  *(undefined4 *)(iVar9 + iVar5) = 0xffffff;
                  uVar14 = 0;
                }
                else {
                  *(undefined4 *)(iVar9 + iVar5) = 0;
                  uVar14 = *(undefined4 *)(iVar9 + iVar4);
                }
                uVar6 = uVar6 + 1;
                *(undefined4 *)(iVar9 + local_8c) = uVar14;
                iVar9 = iVar9 + 4;
              } while (uVar6 < uVar11);
            }
            uVar12 = uVar12 + 1;
            iVar4 = (uint)local_f0 + iVar4;
            iVar5 = local_ac + iVar5;
            local_8c = local_94 + local_8c;
          } while (uVar12 < uVar15);
        }
      }
      else {
        do {
          uVar6 = FUN_1001df20(*(undefined4 *)(*piVar13 + uVar12 * 4));
          uVar7 = local_f0;
          uVar2 = uStack_108;
          uVar14 = local_10c;
          uVar12 = uVar12 + 1;
          uVar10 = uVar6 & 0xff & uVar10;
        } while (uVar12 < *puVar1);
        if (uVar10 != 0) goto LAB_1000dee4;
        uVar12 = 0;
        if (*puVar1 != 0) {
          local_f0 = local_f0 & 0xffffffff00000000;
          local_e0 = local_104;
          local_dc = param_1;
          local_d8 = piVar13;
          do {
            FUN_1001dfd0(*(undefined4 *)(*piVar13 + uVar12 * 4),param_4,uVar8 & 0xffffffff,uVar15,
                         uVar14,uVar2,iVar4,uVar7 & 0xffffffff);
            uVar12 = uVar12 + 1;
          } while (uVar12 < *local_e0);
          param_1 = local_dc;
          uVar10 = (uint)local_f0;
          piVar13 = local_d8;
        }
        uVar12 = 0;
        iVar4 = local_110;
        if (uVar15 != 0) {
          do {
            uVar6 = 0;
            if (uVar11 != 0) {
              do {
                *(undefined4 *)(iVar4 + uVar6 * 4) = 0xffffff;
                iVar5 = uVar6 * 4;
                uVar6 = uVar6 + 1;
                *(undefined4 *)(local_8c + iVar5) = 0;
              } while (uVar6 < uVar11);
            }
            uVar12 = uVar12 + 1;
            local_8c = local_94 + local_8c;
            iVar4 = local_ac + iVar4;
          } while (uVar12 < uVar15);
        }
      }
      uVar14 = 0x8876086c;
      FUN_1001b6e0(param_4);
      local_d0 = 0;
      uStack_cc = local_10c;
      local_c8 = uStack_108;
      iStack_c4 = local_fc;
      local_c0 = local_100;
      iVar4 = (*(code *)PTR_FUN_10154188)(&local_d0);
      if (iVar4 != 0) {
        if ((uVar10 != 0) && (uVar8 = FUN_100366f0(*(undefined4 *)*piVar13), (uVar8 & 1) != 0)) {
          FUN_10036800(*(undefined4 *)*piVar13,iVar4);
        }
        iVar5 = *(int *)(param_1 + 0xb20);
        if (iVar5 == 0) {
          if (uVar10 == 0) {
            uVar3 = FUN_100366f0(*(undefined4 *)*piVar13);
            puVar1 = local_104;
            uVar11 = 0;
            if (*local_104 != 0) {
              do {
                FUN_1001e0c0(*(undefined4 *)(*piVar13 + uVar11 * 4),uVar3);
                uVar11 = uVar11 + 1;
              } while (uVar11 < *puVar1);
            }
          }
        }
        else {
          (*(code *)PTR_FUN_10154198)(iVar5);
        }
        *(int *)(param_1 + 0xb20) = iVar4;
        uVar14 = 0;
      }
    }
    (*(code *)PTR_FUN_10154018)(local_100);
  }
  (*(code *)PTR_FUN_10154018)(local_fc);
LAB_1000e0ec:
  if (local_f8 == 0) {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  else {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  return uVar14;
}

