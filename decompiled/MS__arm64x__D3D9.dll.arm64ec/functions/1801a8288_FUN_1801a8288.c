/*
 * FUN_1801a8288 at 1801a8288
 * undefined FUN_1801a8288(void)
 * Address ranges: 1801a8288-1801a857b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801a8288(longlong param_1,uint param_2,int param_3)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong local_88;
  code *local_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  
  if (*(longlong *)(param_1 + 0xd4) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    local_78 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) << 5 | 0x10;
    iVar5 = thunk_FUN_18021d404(local_78 + *(longlong *)(param_1 + 0xd4));
    if (iVar5 == 0) {
      uVar7 = *(uint *)(param_1 + 0x2c);
      if ((uVar7 - 0x24 & 0xfffffffa) == 0) {
        lVar9 = *(longlong *)(param_1 + 0xd4);
        lVar12 = 0;
        uVar11 = 0;
        local_80 = (code *)__hybrid_os_arm64x_dispatch_icall;
        if (lVar9 != 0) {
          uVar10 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
          if ((uVar7 - 0x24 & 0xfffffffa) == 0) {
            iVar5 = *(int *)(&DAT_1802270b0 + (ulonglong)uVar7 * 4);
            lVar12 = uVar10 * 0x20;
            lVar1 = lVar12 + 8;
            if (iVar5 == 0x18) {
              iVar5 = 0x20;
            }
            if (*(longlong *)(lVar9 + lVar12) == 0) {
              uVar7 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              uVar4 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
              *(uint *)(lVar1 + lVar9) = uVar7 * iVar5 >> 3;
              if (uVar4 == 0) {
                uVar4 = 1;
              }
              uVar8 = FUN_18021c090(*(int *)(lVar1 + *(longlong *)(param_1 + 0xd4)) * uVar4);
              *(undefined8 *)(*(longlong *)(param_1 + 0xd4) + lVar12) = uVar8;
            }
            lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xd4) + lVar12);
            uVar11 = *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0xd4));
          }
          else {
            lVar1 = uVar10 * 0x20;
            local_70 = (ulonglong)*(uint *)(lVar9 + lVar1);
            local_88 = 0;
            local_68 = (ulonglong)(uint)(*(int *)(lVar1 + lVar9 + 4) + *(int *)(lVar9 + lVar1));
            uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
            iVar5 = (*extraout_x11)(uVar8,0,&local_70,&local_88);
            if (-1 < iVar5) {
              uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0xd4) + lVar1 + 8);
              lVar12 = local_88 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xd4) + lVar1);
            }
          }
        }
        if (lVar12 != 0) {
          local_60 = 0;
          uStack_54 = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
          uVar8 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1548);
          if (uStack_54 == 0) {
            uStack_54 = 1;
          }
          local_58 = 0;
          local_50 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
          if (local_50 == 0) {
            local_50 = 1;
          }
          uStack_4c = 1;
          iVar5 = *(int *)(param_1 + 0x34);
          iVar3 = *(int *)(param_1 + 0x3c);
          uVar6 = FUN_1801a8ca8(param_1,uVar8,*(undefined8 *)(param_1 + 0x74),
                                param_2 + iVar3 * param_3,*(longlong *)(param_1 + 0x58) + 0x1710,
                                &local_60,lVar12,uVar11);
          uVar7 = FUN_1801a8ca8(param_1,uVar8,*(undefined8 *)(param_1 + 0x74),
                                param_2 + (iVar5 + param_3) * iVar3,
                                *(longlong *)(param_1 + 0x58) + 0x1710,&local_60,lVar12,uVar11);
          uVar6 = uVar7 & 0xff & uVar6 & 0xff;
          if ((*(longlong *)(param_1 + 0xd4) != 0) &&
             ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) != 0)) {
            puVar2 = (uint *)(*(longlong *)(param_1 + 0xd4) +
                             (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) * 0x20);
            local_70 = (ulonglong)*puVar2;
            local_68 = (ulonglong)(puVar2[1] + *puVar2);
            uVar8 = (*local_80)();
            (*extraout_x11_00)(uVar8,0,&local_70);
          }
          thunk_FUN_18021d2d8(local_78 + *(longlong *)(param_1 + 0xd4));
        }
      }
      else {
        uVar6 = FUN_1801a7fe0(param_1,param_1 + 0x60,param_1 + 0xb0);
      }
    }
  }
  return uVar6;
}

