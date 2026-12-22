/*
 * FUN_180047a40 at 180047a40
 * uint __fastcall FUN_180047a40(longlong param_1, uint param_2)
 * Address ranges: 180047a40-180047d69
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180047a40(longlong param_1,uint param_2)

{
  longlong *plVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong *puVar15;
  longlong *plVar16;
  longlong *local_res8;
  uint local_res10;
  byte *local_res18;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar11 = 0xffffffff;
  if (*(uint *)(param_1 + 0x18) < param_2) {
    return 0xffffffff;
  }
  local_res10 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  FUN_180047858(param_1);
  uVar13 = 0;
  uVar10 = 0xffffffff;
  if (*(int *)(param_1 + 0x58) < 1) {
LAB_180047bbe:
    plVar16 = (longlong *)(param_1 + 0x50);
    local_48 = *(undefined4 *)(param_1 + 0x14);
    local_44 = *(undefined4 *)(param_1 + 0x18);
    local_40 = *(undefined4 *)(param_1 + 0x1c);
    local_3c = 0;
    local_res8 = (longlong *)0x0;
    plVar1 = *(longlong **)
              ((ulonglong)*(uint *)(param_1 + 0x10) * 0x20 + *(longlong *)(param_1 + 8));
    iVar5 = (**(code **)(*plVar1 + 0x70))(plVar1,&local_48,&DAT_180065420,&local_res8);
    if (iVar5 < 0) goto LAB_180047d47;
    puVar6 = (undefined1 *)thunk_FUN_18005f4e4((ulonglong)(*(uint *)(param_1 + 0x18) >> 3));
    plVar1 = local_res8;
    if (puVar6 == (undefined1 *)0x0) {
LAB_180047d3c:
      (**(code **)(*local_res8 + 0x10))();
      goto LAB_180047d47;
    }
    iVar5 = *(int *)(param_1 + 0x5c);
    if (*(int *)(param_1 + 0x58) == iVar5) {
      uVar13 = 0x10;
      if (iVar5 != 0) {
        uVar13 = iVar5 * 2;
      }
      puVar7 = (undefined8 *)thunk_FUN_18005f4e4((ulonglong)uVar13 * 0x10);
      if (puVar7 == (undefined8 *)0x0) {
        FUN_18005f508(puVar6);
        goto LAB_180047d3c;
      }
      FUN_180060130(puVar7,(undefined8 *)*plVar16,(ulonglong)*(uint *)(param_1 + 0x5c) << 4);
      FUN_18005f508((LPVOID)*plVar16);
      *plVar16 = (longlong)puVar7;
      *(uint *)(param_1 + 0x5c) = uVar13;
    }
    uVar13 = *(uint *)(param_1 + 0x58);
    lVar2 = *plVar16;
    *(longlong **)(lVar2 + (ulonglong)uVar13 * 0x10) = plVar1;
    *(undefined1 **)(lVar2 + 8 + (ulonglong)uVar13 * 0x10) = puVar6;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    FUN_18005f9f0(puVar6,0,(ulonglong)(*(uint *)(param_1 + 0x18) >> 3));
    uVar13 = *(uint *)(param_1 + 0x58);
    if (uVar13 == 0) goto LAB_180047d47;
    uVar8 = 0;
    param_2 = local_res10;
  }
  else {
    do {
      uVar8 = (uint)uVar10;
      if (uVar8 != 0xffffffff) goto LAB_180047cce;
      local_res18 = *(byte **)(*(longlong *)(param_1 + 0x50) + 8 + (ulonglong)uVar13 * 0x10);
      uVar12 = 0;
      uVar9 = (ulonglong)-(uint)((*local_res18 & 1) != 0);
      uVar10 = 0xffffffff;
      if (*(int *)(param_1 + 0x18) != 0) {
        do {
          uVar8 = (uint)uVar9;
          if (uVar8 == 0xffffffff) {
            uVar10 = -1L << ((byte)uVar12 & 0x3f);
            uVar8 = (uint)uVar12 & 0xffffffc0;
            for (puVar15 = (ulonglong *)(local_res18 + (uVar12 >> 6) * 8); uVar9 = (ulonglong)uVar8,
                puVar15 < local_res18 + (*(uint *)(param_1 + 0x18) >> 3); puVar15 = puVar15 + 1) {
              local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
              uVar10 = ~*puVar15 & uVar10;
              lVar2 = 0;
              if (uVar10 != 0) {
                for (; (uVar10 >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
                }
              }
              if (uVar10 != 0) {
                uVar9 = (ulonglong)(uVar8 + (int)lVar2);
                break;
              }
              uVar8 = uVar8 + 0x40;
              uVar10 = 0xffffffffffffffff;
            }
          }
          else {
            uVar10 = -1L << ((byte)uVar9 & 0x3f);
            uVar12 = (ulonglong)(uVar8 & 0xffffffc0);
            for (puVar15 = (ulonglong *)(local_res18 + (uVar9 >> 6) * 8);
                puVar15 < local_res18 + (*(uint *)(param_1 + 0x18) >> 3); puVar15 = puVar15 + 1) {
              uVar10 = *puVar15 & uVar10;
              local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
              lVar2 = 0;
              if (uVar10 != 0) {
                for (; (uVar10 >> lVar2 & 1) == 0; lVar2 = lVar2 + 1) {
                }
              }
              if (uVar10 != 0) {
                uVar12 = (ulonglong)(uint)((int)uVar12 + (int)lVar2);
                break;
              }
              uVar14 = (int)uVar12 + 0x40;
              uVar12 = (ulonglong)uVar14;
              if (*(uint *)(param_1 + 0x18) < uVar14 - uVar8) break;
              uVar10 = 0xffffffffffffffff;
            }
            uVar10 = uVar9;
            if (param_2 <= (int)uVar12 - uVar8) break;
            uVar9 = 0xffffffff;
          }
          uVar10 = 0xffffffff;
        } while ((uint)uVar12 < *(uint *)(param_1 + 0x18));
      }
      uVar8 = (uint)uVar10;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < *(int *)(param_1 + 0x58));
    if (uVar8 == 0xffffffff) goto LAB_180047bbe;
  }
LAB_180047cce:
  uVar11 = uVar8 + param_2;
  if (uVar8 < uVar11) {
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 8 + (ulonglong)(uVar13 - 1) * 0x10);
    uVar14 = uVar8;
    do {
      bVar3 = (byte)uVar14;
      uVar4 = uVar14 >> 6;
      uVar14 = (uVar14 & 0xffffffc0) + 0x40;
      uVar9 = -1L << (bVar3 & 0x3f);
      uVar10 = 0xffffffffffffffffU >> (0x40 - ((byte)uVar11 & 0x3f) & 0x3f) & uVar9;
      if (uVar14 <= uVar11) {
        uVar10 = uVar9;
      }
      puVar15 = (ulonglong *)(lVar2 + (ulonglong)uVar4 * 8);
      *puVar15 = *puVar15 | uVar10;
    } while (uVar14 < uVar11);
  }
  uVar11 = (uVar13 - 1) * 0x10000 | uVar8;
LAB_180047d47:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return uVar11;
}

