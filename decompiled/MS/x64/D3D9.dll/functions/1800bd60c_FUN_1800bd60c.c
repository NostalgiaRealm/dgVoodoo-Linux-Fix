/*
 * FUN_1800bd60c at 1800bd60c
 * int __fastcall FUN_1800bd60c(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800bd60c-1800bd86f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bd60c(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong *local_res8;
  ulonglong local_res10;
  uint local_288 [152];
  ulonglong uVar7;
  ulonglong uVar8;
  
  FUN_1800fa6b0((undefined8 *)local_288,param_2,0x254);
  uVar11 = 0;
  uVar13 = 0;
  do {
    puVar4 = local_288 + uVar13;
    uVar10 = (uint)uVar13;
    uVar12 = uVar10 + 1;
    uVar13 = (ulonglong)uVar12;
    uVar11 = uVar11 + ((ulonglong)*puVar4 << (sbyte)((uVar10 & 1) << 5));
  } while (uVar12 < 0x95);
  uVar10 = *(uint *)(param_1 + 0x48);
  uVar13 = 0;
  uVar14 = 0x10;
  local_res10 = uVar11;
  if (uVar10 == 0) {
LAB_1800bd71c:
    local_res8 = (longlong *)FUN_1800f9ccc(0x10);
    if (local_res8 == (longlong *)0x0) {
      local_res8 = (longlong *)0x0;
    }
    else {
      *local_res8 = 0;
      local_res8[1] = 0;
    }
    uVar10 = *(uint *)(param_1 + 0x48);
    uVar5 = 0;
    uVar12 = 0;
    if (uVar10 != 0) {
      lVar1 = *(longlong *)(param_1 + 0x40);
      uVar12 = uVar10;
      do {
        uVar6 = uVar12 + uVar5 >> 1;
        uVar8 = (ulonglong)uVar6;
        uVar13 = *(ulonglong *)(lVar1 + uVar8 * 0x18);
        if (uVar13 <= uVar11) {
          if (uVar11 <= uVar13) break;
          uVar5 = uVar6 + 1;
          uVar8 = (ulonglong)uVar5;
          uVar6 = uVar12;
        }
        uVar12 = uVar6;
      } while (uVar12 != uVar5);
      uVar12 = (uint)uVar8;
      if ((uVar12 != uVar10) && (*(ulonglong *)(lVar1 + uVar8 * 0x18) == uVar11)) {
        *(longlong **)(lVar1 + 0x10 + uVar8 * 0x18) = local_res8;
        plVar9 = local_res8;
        goto LAB_1800bd7c0;
      }
    }
    FUN_1800be660((longlong *)(param_1 + 0x38),uVar12,uVar11,&local_res10,&local_res8);
    plVar9 = local_res8;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x40);
    uVar12 = uVar10;
    do {
      uVar5 = uVar12 + (int)uVar13 >> 1;
      uVar7 = (ulonglong)uVar5;
      uVar8 = *(ulonglong *)(lVar1 + uVar7 * 0x18);
      if (uVar8 <= uVar11) {
        if (uVar11 <= uVar8) break;
        uVar7 = (ulonglong)(uVar5 + 1);
        uVar13 = uVar7;
        uVar5 = uVar12;
      }
      uVar12 = uVar5;
    } while (uVar12 != (uint)uVar13);
    if (((((uint)uVar7 == uVar10) || (*(ulonglong *)(lVar1 + uVar7 * 0x18) != uVar11)) ||
        (puVar3 = (undefined8 *)(lVar1 + 0x10 + uVar7 * 0x18), puVar3 == (undefined8 *)0x0)) ||
       (plVar9 = (longlong *)*puVar3, plVar9 == (longlong *)0x0)) goto LAB_1800bd71c;
    uVar10 = 0;
    if ((int)plVar9[1] != 0) {
      lVar1 = *plVar9;
      do {
        puVar4 = (uint *)((ulonglong)uVar10 * 0x254 + lVar1);
        uVar12 = *puVar4;
        local_288[0] = uVar12;
        iVar2 = FUN_1800fa668((byte *)puVar4,(byte *)local_288,0x254);
        if (iVar2 == 0) {
          return uVar12;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(plVar9 + 1));
    }
  }
LAB_1800bd7c0:
  if (plVar9 == (longlong *)0x0) {
LAB_1800bd852:
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((longlong)plVar9 + 0xc);
    if ((int)plVar9[1] == iVar2) {
      if (iVar2 != 0) {
        uVar14 = (ulonglong)(uint)(iVar2 * 2);
      }
      puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar14 * 0x254);
      if (puVar3 == (undefined8 *)0x0) goto LAB_1800bd852;
      FUN_1800fa6b0(puVar3,(undefined8 *)*plVar9,
                    (ulonglong)*(uint *)((longlong)plVar9 + 0xc) * 0x254);
      FUN_1800f9cf0((LPVOID)*plVar9);
      *plVar9 = (longlong)puVar3;
      *(int *)((longlong)plVar9 + 0xc) = (int)uVar14;
    }
    FUN_1800fa6b0((undefined8 *)((ulonglong)*(uint *)(plVar9 + 1) * 0x254 + *plVar9),param_2,0x254);
    uVar10 = *(uint *)(plVar9 + 1);
    *(uint *)(plVar9 + 1) = uVar10 + 1;
    *(undefined4 *)((ulonglong)uVar10 * 0x254 + *plVar9) = *(undefined4 *)(param_1 + 0x50);
    iVar2 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar2 + 2;
  }
  return iVar2;
}

