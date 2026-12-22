/*
 * FUN_18005dd50 at 18005dd50
 * undefined __cdecl FUN_18005dd50(longlong param_1, uint param_2, longlong * param_3)
 * Address ranges: 18005dd50-18005dfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005dd50(longlong param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  BOOL BVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  longlong lVar11;
  longlong local_170;
  undefined8 local_168;
  undefined8 local_160;
  longlong local_150;
  longlong local_148;
  longlong lStack_140;
  ulonglong local_138;
  longlong local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  longlong lStack_f0;
  undefined1 auStack_e8 [16];
  uint local_d8;
  uint local_d0;
  uint uStack_b0;
  int local_ac;
  longlong local_90;
  longlong lStack_88;
  undefined1 auStack_70 [16];
  uint local_60;
  uint local_58;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    lVar8 = *(longlong *)*param_3;
    if ((lVar8 != 0) || (((longlong *)*param_3)[1] != 0)) {
      lVar11 = *(longlong *)(param_1 + 8) + (ulonglong)param_2 * 0x1b00;
      if (lVar8 != 0) {
        *(int *)(*(longlong *)(lVar11 + 0x1e48) + 0x684) =
             *(int *)(*(longlong *)(lVar11 + 0x1e48) + 0x684) + 1;
        puVar7 = (ulonglong *)*param_3;
        FUN_180056bd0(param_1,lVar11 + 0x900,puVar7[1],*puVar7,(int)puVar7[4]);
        lVar8 = *(longlong *)(lVar11 + 0x1e48);
        iVar3 = *(int *)(lVar8 + 0x684) + -1;
        *(int *)(lVar8 + 0x684) = iVar3;
        if ((iVar3 == 0) && (*(int *)(lVar8 + 0x680) <= *(int *)(lVar8 + 0x678))) {
          FUN_18004cf10(lVar8 + 8,0);
        }
        *(undefined8 *)*param_3 = 0;
        *(undefined4 *)(*param_3 + 0x20) = 0;
      }
      lVar2 = param_3[1];
      (**(code **)(**(longlong **)(*param_3 + 8) + 0x50))(*(longlong **)(*param_3 + 8),auStack_e8);
      plVar6 = *(longlong **)(lVar2 + (ulonglong)*(uint *)(lVar2 + 0xd78) * 8 + 0xd88);
      (**(code **)(*plVar6 + 0x50))(plVar6,auStack_70);
      FUN_180053a98(*(longlong *)(param_1 + 8),&uStack_b0,lVar2,(int *)param_3[2],local_d8,local_d0,
                    local_60,local_58,0,0);
      lVar8 = *param_3;
      local_150 = param_3[1];
      lStack_140 = 0;
      local_138 = 0;
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      local_148 = 0;
      uStack_118 = CONCAT44(local_d0,local_d8);
      local_110 = *(undefined8 *)(lVar8 + 8);
      local_108 = *(undefined8 *)(lVar8 + 0x18);
      local_100 = FUN_1800486b0(*(longlong **)(*(longlong *)(param_1 + 8) + 0x1b900),
                                *(ulonglong *)(lVar8 + 8));
      BVar5 = IsRectEmpty((RECT *)(param_3[2] + 0xc));
      if (BVar5 == 0) {
        uStack_118 = *(undefined8 *)(param_3[2] + 0x14);
        local_120 = *(undefined8 *)(param_3[2] + 0xc);
      }
      if (local_ac == 0) {
        local_138 = *(ulonglong *)(lVar2 + (ulonglong)*(uint *)(lVar2 + 0xd78) * 8 + 0xd88);
        plVar6 = FUN_18004c660(*(longlong *)(lVar11 + 0x2278),&lStack_f0,*(uint *)(lVar2 + 0xd98),
                               *(int *)(lVar2 + 0xd78));
        local_130 = *plVar6;
        lStack_140 = lStack_88;
        local_148 = local_90;
        local_128 = FUN_1800486b0(*(longlong **)(*(longlong *)(param_1 + 8) + 0x1b900),local_138);
      }
      bVar10 = 0;
      local_170 = 0;
      local_168 = 0;
      local_160 = 0;
      uVar9 = 0;
      param_3[4] = lStack_88;
      param_3[3] = local_90;
      if (*(int *)(param_1 + 0x18) != 0) {
        do {
          plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x10) + uVar9 * 8);
          bVar4 = (**(code **)(*plVar6 + 0x40))(plVar6,(ulonglong)param_2,&local_150,&local_170);
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar1;
          bVar10 = bVar4 | bVar10;
        } while (uVar1 < *(uint *)(param_1 + 0x18));
        if (bVar10 != 0) {
          lVar8 = *param_3;
          if (local_170 == *(longlong *)(lVar8 + 0x10)) {
            *(undefined8 *)(lVar8 + 0x10) = 0;
          }
          else {
            *(longlong *)(lVar8 + 8) = local_170;
            *(undefined8 *)(*param_3 + 0x18) = local_168;
            *(undefined4 *)(*param_3 + 0x24) = (undefined4)local_160;
          }
        }
      }
    }
  }
  return;
}

