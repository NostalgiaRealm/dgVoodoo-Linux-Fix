/*
 * FUN_1800e88a8 at 1800e88a8
 * undefined4 __fastcall FUN_1800e88a8(longlong * param_1, ulonglong param_2, longlong * param_3, uint param_4, longlong param_5, longlong param_6, longlong param_7, longlong * param_8, longlong * param_9)
 * Address ranges: 1800e88a8-1800e8d18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800e88a8(longlong *param_1,ulonglong param_2,longlong *param_3,uint param_4,longlong param_5,
             longlong param_6,longlong param_7,longlong *param_8,longlong *param_9)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  undefined4 local_res8;
  ulonglong local_res10;
  uint local_res18 [2];
  uint local_res20;
  ulonglong local_c0;
  longlong local_a0;
  longlong local_98;
  uint local_90;
  uint local_8c;
  longlong local_88;
  longlong *local_80;
  longlong *local_78;
  uint *local_70;
  longlong *local_68;
  undefined8 *local_60;
  LPCRITICAL_SECTION local_58;
  
  local_res18[0] = (uint)param_3;
  local_58 = (LPCRITICAL_SECTION)(param_1 + 5);
  local_res10 = param_2;
  local_res20 = param_4;
  EnterCriticalSection(local_58);
  local_res8 = 0;
  if ((char)param_1[10] == '\0') {
    uVar2 = *(uint *)((longlong)param_1 + 0xc);
    param_3 = (longlong *)(ulonglong)uVar2;
    if (uVar2 == 0) goto LAB_1800e8cf8;
    plVar15 = (longlong *)0x0;
    do {
      uVar13 = (uint)((int)param_3 + (int)plVar15) >> 1;
      plVar10 = (longlong *)(ulonglong)uVar13;
      uVar11 = *(ulonglong *)(*param_1 + (longlong)plVar10 * 0x18);
      if (param_2 < uVar11) {
        param_3 = (longlong *)(ulonglong)uVar13;
      }
      else {
        if (param_2 <= uVar11) break;
        plVar10 = (longlong *)(ulonglong)(uVar13 + 1);
        plVar15 = plVar10;
      }
    } while ((int)param_3 != (int)plVar15);
    if (((uint)plVar10 == uVar2) || (*(ulonglong *)(*param_1 + (longlong)plVar10 * 0x18) != param_2)
       ) goto LAB_1800e8cf8;
  }
  puVar6 = (undefined4 *)FUN_1800e90d4(param_1,&local_res10);
  if (puVar6 != (undefined4 *)0x0) {
    plVar15 = (longlong *)(puVar6 + 2);
    *puVar6 = 0;
    local_res18[0] = 0xffffffff;
    lVar7 = FUN_1800e9160((longlong)plVar15,local_res18);
    if (lVar7 == 0) {
      local_res18[0] = 0;
    }
    else {
      local_res18[0] = *(uint *)(lVar7 + 0x14);
    }
    local_c0 = 0;
    uVar2 = puVar6[6];
    plVar10 = (longlong *)0x0;
joined_r0x0001800e89a9:
    do {
      uVar13 = uVar2;
      if (uVar13 == 0) goto LAB_1800e8b9d;
      uVar2 = uVar13 - 1;
      if (uVar2 < (uint)puVar6[6]) {
        lVar7 = *(longlong *)(puVar6 + 4);
        plVar10 = (longlong *)((ulonglong)uVar2 * 0x30);
        local_78 = (longlong *)(lVar7 + 0x18 + (longlong)plVar10);
        local_80 = (longlong *)(lVar7 + 0x10 + (longlong)plVar10);
        local_70 = (uint *)(lVar7 + 0x24 + (longlong)plVar10);
        plVar14 = (longlong *)(lVar7 + 0x20 + (longlong)plVar10);
        local_68 = (longlong *)(lVar7 + 0x28 + (longlong)plVar10);
      }
      else {
        local_80 = (longlong *)&DAT_00000008;
        local_78 = (longlong *)&DAT_00000010;
        local_70 = (uint *)&DAT_0000001c;
        local_68 = (longlong *)&DAT_00000020;
        plVar14 = (longlong *)&DAT_00000018;
      }
      param_3 = local_80;
      if ((int)*plVar14 != -1) {
        uVar5 = FUN_1800e84d8(plVar10,local_80,local_80,param_5,param_6);
        uVar16 = local_res20;
        if ((param_8 != (longlong *)0x0) && (plVar10 = (longlong *)0x0, (int)param_8[1] != 0)) {
          do {
            if ((int)*plVar14 == *(int *)(*param_8 + 4 + (longlong)plVar10 * 8)) {
              local_c0 = local_c0 | 1L << ((ulonglong)plVar10 & 0x3f);
              uVar16 = *(uint *)(*param_8 + (longlong)plVar10 * 8);
              break;
            }
            uVar9 = (int)plVar10 + 1;
            plVar10 = (longlong *)(ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_8 + 1));
        }
        if ((uVar5 != local_res18[0]) || (uVar16 != local_res20)) {
          iVar3 = *(int *)((longlong)param_9 + 0xc);
          lVar7 = *plVar14;
          if ((int)param_9[1] == iVar3) {
            uVar11 = 0x10;
            if (iVar3 != 0) {
              uVar11 = (ulonglong)(uint)(iVar3 * 2);
            }
            local_60 = (undefined8 *)thunk_FUN_1800f9ccc(uVar11 * 0xc);
            plVar10 = (longlong *)0x0;
            if (local_60 != (undefined8 *)0x0) {
              plVar14 = (longlong *)((ulonglong)*(uint *)((longlong)param_9 + 0xc) * 0xc);
              FUN_1800fa6b0(local_60,(undefined8 *)*param_9,(ulonglong)plVar14);
              FUN_1800f9cf0((LPVOID)*param_9);
              *param_9 = (longlong)local_60;
              *(int *)((longlong)param_9 + 0xc) = (int)uVar11;
              goto LAB_1800e8afd;
            }
          }
          else {
LAB_1800e8afd:
            uVar11 = (ulonglong)*(uint *)(param_9 + 1);
            plVar10 = (longlong *)(uVar11 * 3);
            lVar4 = *param_9;
            *(uint *)(lVar4 + uVar11 * 0xc) = uVar5;
            *(uint *)(lVar4 + 4 + uVar11 * 0xc) = uVar16;
            *(int *)(lVar4 + 8 + uVar11 * 0xc) = (int)lVar7;
            *(int *)(param_9 + 1) = (int)param_9[1] + 1;
          }
          if (uVar16 != local_res20) {
            *local_80 = param_5;
            *local_78 = param_6;
            *local_70 = uVar16;
            *local_68 = param_7;
            plVar10 = local_68;
            param_3 = plVar14;
            goto joined_r0x0001800e89a9;
          }
        }
        for (; uVar13 < (uint)puVar6[6]; uVar13 = uVar13 + 1) {
          plVar14 = *(longlong **)(puVar6 + 4);
          uVar11 = (ulonglong)(uVar13 - 1);
          uVar12 = (ulonglong)uVar13;
          plVar10 = (longlong *)(uVar12 * 6);
          lVar7 = (plVar14 + uVar12 * 6)[1];
          plVar14[uVar11 * 6] = plVar14[uVar12 * 6];
          (plVar14 + uVar11 * 6)[1] = lVar7;
          lVar7 = (plVar14 + uVar12 * 6 + 2)[1];
          plVar14[uVar11 * 6 + 2] = plVar14[uVar12 * 6 + 2];
          (plVar14 + uVar11 * 6 + 2)[1] = lVar7;
          lVar7 = (plVar14 + uVar12 * 6 + 4)[1];
          plVar14[uVar11 * 6 + 4] = plVar14[uVar12 * 6 + 4];
          (plVar14 + uVar11 * 6 + 4)[1] = lVar7;
        }
        puVar6[6] = puVar6[6] - 1;
        param_3 = plVar14;
      }
    } while( true );
  }
LAB_1800e8cf8:
  LeaveCriticalSection(local_58);
  return local_res8;
LAB_1800e8b9d:
  if (param_8 != (longlong *)0x0) {
    for (uVar11 = 0; (uint)uVar11 < *(uint *)(param_8 + 1); uVar11 = (ulonglong)((uint)uVar11 + 1))
    {
      if ((local_c0 >> (uVar11 & 0x3f) & 1) == 0) {
        uVar2 = *(uint *)(*param_8 + uVar11 * 8);
        if (uVar2 != local_res18[0]) {
          local_a0 = param_5;
          puVar1 = (uint *)(*param_8 + 4 + uVar11 * 8);
          local_98 = param_6;
          local_90 = *puVar1;
          param_3 = &local_a0;
          local_88 = param_7;
          local_8c = uVar2;
          FUN_1800e91cc(plVar15,puVar1,param_3);
          iVar3 = *(int *)((longlong)param_9 + 0xc);
          if ((int)param_9[1] == iVar3) {
            uVar12 = 0x10;
            if (iVar3 != 0) {
              uVar12 = (ulonglong)(uint)(iVar3 * 2);
            }
            puVar8 = (undefined8 *)thunk_FUN_1800f9ccc(uVar12 * 0xc);
            if (puVar8 == (undefined8 *)0x0) goto LAB_1800e8c71;
            FUN_1800fa6b0(puVar8,(undefined8 *)*param_9,
                          (ulonglong)*(uint *)((longlong)param_9 + 0xc) * 0xc);
            FUN_1800f9cf0((LPVOID)*param_9);
            *(int *)((longlong)param_9 + 0xc) = (int)uVar12;
            *param_9 = (longlong)puVar8;
          }
          uVar12 = (ulonglong)*(uint *)(param_9 + 1);
          param_3 = (longlong *)(ulonglong)local_res18[0];
          lVar7 = *param_9;
          *(uint *)(lVar7 + uVar12 * 0xc) = local_res18[0];
          *(uint *)(lVar7 + 4 + uVar12 * 0xc) = uVar2;
          *(uint *)(lVar7 + 8 + uVar12 * 0xc) = local_90;
          *(int *)(param_9 + 1) = (int)param_9[1] + 1;
        }
      }
LAB_1800e8c71:
    }
  }
  local_res18[0] = 0xffffffff;
  plVar10 = plVar15;
  plVar14 = (longlong *)FUN_1800e9160((longlong)plVar15,local_res18);
  if (plVar14 == (longlong *)0x0) {
    local_8c = local_res20;
    local_88 = param_7;
    local_a0 = param_5;
    local_98 = param_6;
    local_90 = 0xffffffff;
    local_res18[0] = 0xffffffff;
    FUN_1800e91cc(plVar15,local_res18,&local_a0);
  }
  else {
    local_res8 = FUN_1800e84d8(plVar10,plVar14,param_3,param_5,param_6);
    *(uint *)((longlong)plVar14 + 0x14) = local_res20;
    plVar14[3] = param_7;
    *plVar14 = param_5;
    plVar14[1] = param_6;
    *(undefined4 *)(plVar14 + 2) = 0xffffffff;
  }
  goto LAB_1800e8cf8;
}

