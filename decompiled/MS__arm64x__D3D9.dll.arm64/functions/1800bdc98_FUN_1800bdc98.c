/*
 * FUN_1800bdc98 at 1800bdc98
 * undefined FUN_1800bdc98(void)
 * Address ranges: 1800bdc98-1800bdf23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800bdc98(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *local_2b0;
  ulonglong local_2a8;
  uint local_2a0 [152];
  
  thunk_FUN_1800013f0(local_2a0,param_2,0x254);
  uVar13 = 0;
  uVar6 = 0;
  do {
    puVar1 = local_2a0 + uVar6;
    uVar11 = uVar6 & 1;
    uVar6 = uVar6 + 1;
    uVar13 = ((ulonglong)*puVar1 << (uVar11 << 5)) + uVar13;
  } while (uVar6 != 0x95);
  uVar8 = *(uint *)(param_1 + 0x48);
  uVar7 = 0;
  local_2a8 = uVar13;
  if (uVar8 == 0) {
LAB_1800bddbc:
    local_2b0 = (longlong *)FUN_1800ffaf8(0x10);
    if (local_2b0 == (longlong *)0x0) {
      local_2b0 = (longlong *)0x0;
    }
    else {
      *local_2b0 = 0;
      local_2b0[1] = 0;
    }
    uVar7 = *(uint *)(param_1 + 0x48);
    uVar6 = 0;
    uVar11 = 0;
    if (uVar7 != 0) {
      uVar8 = uVar7;
      do {
        uVar9 = uVar8 + (int)uVar6 >> 1;
        uVar11 = (ulonglong)uVar9;
        uVar10 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar11 * 0x18);
        if (uVar10 <= uVar13) {
          if (uVar13 <= uVar10) break;
          uVar11 = (ulonglong)(uVar9 + 1);
          uVar6 = uVar11;
          uVar9 = uVar8;
        }
        uVar8 = uVar9;
      } while (uVar8 != (uint)uVar6);
      if (((uint)uVar11 != uVar7) &&
         (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar11 * 0x18), *puVar2 == uVar13))
      {
        puVar2[2] = (ulonglong)local_2b0;
        plVar12 = local_2b0;
        goto LAB_1800bde64;
      }
    }
    FUN_1800bed08(param_1 + 0x38,uVar11,uVar13,&local_2a8,&local_2b0);
    plVar12 = local_2b0;
  }
  else {
    uVar9 = uVar8;
    do {
      uVar3 = uVar9 + uVar7 >> 1;
      uVar6 = (ulonglong)uVar3;
      uVar11 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x18);
      if (uVar11 <= uVar13) {
        if (uVar13 <= uVar11) break;
        uVar7 = uVar3 + 1;
        uVar6 = (ulonglong)uVar7;
        uVar3 = uVar9;
      }
      uVar9 = uVar3;
    } while (uVar9 != uVar7);
    if (((((uint)uVar6 == uVar8) ||
         (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar6 * 0x18), *puVar2 != uVar13))
        || (puVar2 = puVar2 + 2, puVar2 == (ulonglong *)0x0)) ||
       (plVar12 = (longlong *)*puVar2, plVar12 == (longlong *)0x0)) goto LAB_1800bddbc;
    uVar7 = *(uint *)(plVar12 + 1);
    uVar6 = 0;
    if (uVar7 != 0) {
      lVar14 = *plVar12;
      do {
        uVar8 = *(uint *)(uVar6 * 0x254 + lVar14);
        local_2a0[0] = uVar8;
        iVar5 = func_0x00018021ccb0(uVar6 * 0x254 + lVar14,local_2a0,0x254);
        if (iVar5 == 0) {
          return uVar8;
        }
        uVar8 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar8;
      } while (uVar8 < uVar7);
    }
  }
LAB_1800bde64:
  if (plVar12 == (longlong *)0x0) {
LAB_1800bdf04:
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((longlong)plVar12 + 0xc);
    if ((int)plVar12[1] == iVar5) {
      uVar7 = iVar5 << 1;
      if (iVar5 == 0) {
        uVar7 = 0x10;
      }
      auVar4._8_8_ = 0;
      auVar4._0_8_ = CONCAT44(0,uVar7);
      lVar14 = CONCAT44(0,uVar7) * 0x254;
      if (SUB168(auVar4 * ZEXT816(0x254),8) != 0) {
        lVar14 = -1;
      }
      lVar14 = thunk_FUN_1800ffaf8(lVar14);
      if (lVar14 == 0) goto LAB_1800bdf04;
      thunk_FUN_1800013f0(lVar14,*plVar12,(ulonglong)*(uint *)((longlong)plVar12 + 0xc) * 0x254);
      thunk_FUN_1800ffb38(*plVar12);
      *plVar12 = lVar14;
      *(uint *)((longlong)plVar12 + 0xc) = uVar7;
    }
    thunk_FUN_1800013f0(*plVar12 + (ulonglong)*(uint *)(plVar12 + 1) * 0x254,param_2,0x254);
    uVar7 = *(uint *)(plVar12 + 1);
    *(uint *)(plVar12 + 1) = uVar7 + 1;
    *(undefined4 *)(*plVar12 + (ulonglong)uVar7 * 0x254) = *(undefined4 *)(param_1 + 0x50);
    iVar5 = *(int *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar5 + 2;
  }
  return iVar5;
}

