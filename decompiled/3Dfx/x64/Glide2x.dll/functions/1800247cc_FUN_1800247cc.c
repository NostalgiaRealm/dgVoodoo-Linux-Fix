/*
 * FUN_1800247cc at 1800247cc
 * undefined __fastcall FUN_1800247cc(longlong param_1, longlong param_2, uint param_3, uint param_4, longlong param_5, int param_6, byte param_7)
 * Address ranges: 1800247cc-180024bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800247cc(longlong param_1,longlong param_2,uint param_3,uint param_4,longlong param_5,
                  int param_6,byte param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_c8;
  uint local_c4;
  undefined4 local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined8 *local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  longlong local_88 [3];
  undefined8 local_70;
  undefined8 local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  uVar10 = *(uint *)(param_2 + 0x24);
  uVar7 = *(uint *)(param_2 + 0x20);
  local_a8 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0);
  local_b0 = (undefined8 *)
             CONCAT44(local_b0._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x31b8));
  puVar6 = FUN_180026874(&local_c8,param_3,param_4,uVar7,uVar10,param_6,param_7);
  uVar1 = puVar6[2];
  uVar2 = *puVar6;
  uVar12 = puVar6[1];
  uVar3 = puVar6[3];
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + (uVar3 - uVar12 >> 4);
  local_a0 = 0;
  local_98 = 0;
  local_8c = 1;
  local_94 = uVar7;
  local_90 = uVar10;
  if (param_3 < param_4) {
    local_a0 = (ulonglong)uVar12 << 0x20;
    local_90 = (uVar1 != 0) + uVar3;
    if (param_5 != 0) {
      iVar11 = (uint)param_7 * 2 + 2;
      uVar10 = iVar11 * param_6;
      lVar8 = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x110;
      if ((*(char *)(local_a8 + 0x6e8 + ((ulonglong)local_b0 & 0xffffffff) * 0x20) != '\0') &&
         (cVar4 = FUN_1800423b4(*(longlong **)
                                 (*(longlong *)(*(longlong *)(param_1 + 0x140) + 0x31b0) + 0x1b900),
                                *(ulonglong *)(lVar8 + param_2),0), cVar4 != '\0')) {
        local_88[0] = 0;
        local_88[1] = 0;
        iVar5 = (**(code **)(**(longlong **)(lVar8 + param_2) + 0x40))
                          (*(longlong **)(lVar8 + param_2),0,local_88,0);
        if (iVar5 < 0) {
          return;
        }
        if (uVar2 != 0) {
          local_c0 = 0;
          local_bc = uVar1;
          if (uVar3 != uVar12) {
            local_bc = *(uint *)(param_2 + 0x20);
          }
          local_b4 = 1;
          local_c8 = uVar2;
          local_c4 = uVar12;
          local_b8 = uVar12 + 1;
          (**(code **)(**(longlong **)(lVar8 + param_2) + 0x60))
                    (*(longlong **)(lVar8 + param_2),0,&local_c8,
                     param_5 + (ulonglong)(iVar11 * uVar2) + (ulonglong)(uVar12 * uVar10),uVar10,0);
          uVar12 = uVar12 + 1;
        }
        if (uVar12 <= uVar3) {
          local_bc = *(uint *)(param_2 + 0x20);
          local_b8 = uVar3;
          if (uVar1 == local_bc) {
            local_b8 = uVar3 + 1;
          }
          local_c8 = 0;
          local_c0 = 0;
          local_b4 = 1;
          local_c4 = uVar12;
          (**(code **)(**(longlong **)(lVar8 + param_2) + 0x60))
                    (*(longlong **)(lVar8 + param_2),0,&local_c8,
                     (ulonglong)(iVar11 * uVar2) + param_5 + (ulonglong)(uVar12 * uVar10),uVar10,0);
          uVar12 = uVar3 + 1;
          if (uVar1 != *(uint *)(param_2 + 0x20)) {
            uVar12 = uVar3;
          }
        }
        if ((uVar3 == uVar12) && (uVar1 != 0)) {
          local_b8 = uVar3 + 1;
          local_c8 = 0;
          local_c0 = 0;
          local_b4 = 1;
          local_c4 = uVar12;
          local_bc = uVar1;
          (**(code **)(**(longlong **)(lVar8 + param_2) + 0x60))
                    (*(longlong **)(lVar8 + param_2),0,&local_c8,
                     (ulonglong)(iVar11 * uVar2) + param_5 + (ulonglong)(uVar12 * uVar10),uVar10,0);
        }
        (**(code **)(**(longlong **)(lVar8 + param_2) + 0x48))(*(longlong **)(lVar8 + param_2),0,0);
        return;
      }
      local_a8 = 0;
      local_70 = 0;
      local_68 = 0;
      local_88[0] = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x120;
      iVar5 = (**(code **)(**(longlong **)(local_88[0] + param_2) + 0x40))
                        (*(longlong **)(local_88[0] + param_2),0,&local_70,&local_a8);
      if (-1 < iVar5) {
        lVar8 = (ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x138;
        local_b0 = (undefined8 *)((ulonglong)(uVar12 * *(int *)(lVar8 + param_2)) + local_a8);
        local_88[2] = lVar8;
        if (uVar2 != 0) {
          FUN_18005dd90((undefined8 *)((ulonglong)(iVar11 * uVar2) + (longlong)local_b0),
                        (undefined8 *)((ulonglong)param_3 + param_5),
                        (ulonglong)((*(int *)(param_2 + 0x20) - uVar2) * iVar11));
          local_b0 = (undefined8 *)((longlong)local_b0 + (ulonglong)*(uint *)(lVar8 + param_2));
          uVar12 = uVar12 + 1;
        }
        lVar8 = local_88[2];
        if (uVar12 <= uVar3) {
          puVar9 = (undefined8 *)((ulonglong)(uVar12 * uVar10) + param_5);
          do {
            uVar7 = uVar1;
            if (uVar12 != uVar3) {
              uVar7 = *(uint *)(param_2 + 0x20);
            }
            FUN_18005dd90(local_b0,puVar9,(ulonglong)(iVar11 * uVar7));
            puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)uVar10);
            uVar12 = uVar12 + 1;
            local_b0 = (undefined8 *)((longlong)local_b0 + (ulonglong)*(uint *)(lVar8 + param_2));
          } while (uVar12 <= uVar3);
        }
      }
      iVar11 = *(int *)((ulonglong)(-(uint)(param_7 != 0) & 0x30) + 0x138 + param_2);
      local_60 = (ulonglong)(uint)(iVar11 * local_a0._4_4_);
      local_58 = (ulonglong)(iVar11 * local_90);
      (**(code **)(**(longlong **)(local_88[0] + param_2) + 0x48))
                (*(longlong **)(local_88[0] + param_2),0,&local_60);
    }
  }
  FUN_1800245d0(param_1,param_2,(undefined4 *)&local_a0,param_7);
  return;
}

