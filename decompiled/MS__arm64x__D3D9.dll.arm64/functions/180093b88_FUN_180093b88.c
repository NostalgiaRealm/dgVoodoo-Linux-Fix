/*
 * FUN_180093b88 at 180093b88
 * undefined FUN_180093b88(void)
 * Address ranges: 180093b88-180093e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180093b88(longlong param_1,uint param_2,int param_3)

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
  ulonglong uVar10;
  undefined4 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong local_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint uStack_5c;
  uint local_58;
  undefined4 uStack_54;
  
  if (*(longlong *)(param_1 + 0xd4) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
    uVar13 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) << 5 | 0x10;
    iVar5 = (*__imp_USER32_dll_IsRectEmpty)(uVar13 + *(longlong *)(param_1 + 0xd4));
    if (iVar5 == 0) {
      uVar7 = *(uint *)(param_1 + 0x2c);
      lVar9 = *(longlong *)(param_1 + 0xd4);
      if ((uVar7 - 0x24 & 0xfffffffa) == 0) {
        lVar12 = 0;
        uVar11 = 0;
        if (lVar9 != 0) {
          uVar10 = (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3);
          if ((uVar7 - 0x24 & 0xfffffffa) == 0) {
            iVar5 = *(int *)(&DAT_18022a270 + (ulonglong)uVar7 * 4);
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
              uVar8 = thunk_FUN_1800ffaf8(*(int *)(lVar1 + *(longlong *)(param_1 + 0xd4)) * uVar4);
              *(undefined8 *)(*(longlong *)(param_1 + 0xd4) + lVar12) = uVar8;
            }
            lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xd4) + lVar12);
            uVar11 = *(undefined4 *)(lVar1 + *(longlong *)(param_1 + 0xd4));
          }
          else {
            lVar1 = uVar10 * 0x20;
            local_78 = (ulonglong)*(uint *)(lVar9 + lVar1);
            local_80 = 0;
            local_70 = (ulonglong)(uint)(*(int *)(lVar1 + lVar9 + 4) + *(int *)(lVar9 + lVar1));
            iVar5 = (**(code **)(**(longlong **)(param_1 + 0xc4) + 0x40))
                              (*(longlong **)(param_1 + 0xc4),0,&local_78,&local_80);
            if (-1 < iVar5) {
              uVar11 = *(undefined4 *)(*(longlong *)(param_1 + 0xd4) + lVar1 + 8);
              lVar12 = local_80 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xd4) + lVar1);
            }
          }
        }
        if (lVar12 != 0) {
          local_68 = 0;
          uStack_5c = *(uint *)(param_1 + 0x24) >> (ulonglong)(param_2 & 0x1f);
          uVar8 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1548);
          if (uStack_5c == 0) {
            uStack_5c = 1;
          }
          local_60 = 0;
          local_58 = *(uint *)(param_1 + 0x28) >> (ulonglong)(param_2 & 0x1f);
          if (local_58 == 0) {
            local_58 = 1;
          }
          uStack_54 = 1;
          iVar5 = *(int *)(param_1 + 0x34);
          iVar3 = *(int *)(param_1 + 0x3c);
          uVar6 = FUN_180094558(param_1,uVar8,*(undefined8 *)(param_1 + 0x74),
                                param_2 + iVar3 * param_3,*(longlong *)(param_1 + 0x58) + 0x1710,
                                &local_68,lVar12,uVar11);
          uVar7 = FUN_180094558(param_1,uVar8,*(undefined8 *)(param_1 + 0x74),
                                param_2 + (iVar5 + param_3) * iVar3,
                                *(longlong *)(param_1 + 0x58) + 0x1710,&local_68,lVar12,uVar11);
          uVar6 = uVar7 & 0xff & uVar6 & 0xff;
          if ((*(longlong *)(param_1 + 0xd4) != 0) &&
             ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) != 0)) {
            puVar2 = (uint *)(*(longlong *)(param_1 + 0xd4) +
                             (ulonglong)(param_2 + *(int *)(param_1 + 0x3c) * param_3) * 0x20);
            local_78 = (ulonglong)*puVar2;
            local_70 = (ulonglong)(puVar2[1] + *puVar2);
            (**(code **)(**(longlong **)(param_1 + 0xc4) + 0x48))
                      (*(longlong **)(param_1 + 0xc4),0,&local_78);
          }
          (*__imp_USER32_dll_SetRectEmpty)(uVar13 + *(longlong *)(param_1 + 0xd4));
        }
      }
      else {
        uVar6 = FUN_1800938f8(param_1,param_1 + 0x60,param_1 + 0xb0);
      }
    }
  }
  return uVar6;
}

