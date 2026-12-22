/*
 * FUN_180050cf8 at 180050cf8
 * undefined FUN_180050cf8(void)
 * Address ranges: 180050cf8-18005104f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180050cf8(longlong param_1,ulonglong param_2,int param_3,undefined8 *param_4,int param_5,
             uint param_6)

{
  undefined4 *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint uVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  ulonglong local_70;
  longlong local_68;
  longlong lStack_60;
  
  if (((param_6 & 1) != 0) && (iVar7 = FUN_1800012a0(param_2 + 0x50,3,2), iVar7 == 2)) {
    lVar17 = *(longlong *)(param_1 + 0xf6e0);
    puVar1 = (undefined4 *)(lVar17 + 0x12c0);
    FUN_1800fe1b0(puVar1);
    if (*(char *)(lVar17 + 0x1500) == '\0') {
LAB_180050df4:
      plVar15 = *(longlong **)(lVar17 + 0x14e0);
      *plVar15 = param_1;
      plVar15[1] = param_2;
      FUN_180051058();
    }
    else {
      puVar9 = (undefined8 *)FUN_1800fe070(puVar1,0x10);
      pcVar5 = __imp_KERNEL32_dll_Sleep;
      if (puVar9 == (undefined8 *)0x0) {
        *puVar1 = 0;
        (*pcVar5)(100);
        FUN_1800fe1b0(puVar1);
        goto LAB_180050df4;
      }
      FUN_180001330(lVar17 + 0x1300);
      puVar9[1] = 0x10;
      puVar9[2] = param_1;
      puVar13 = (undefined8 *)((longlong)puVar9 + 0x27U & 0xfffffffffffffff8);
      puVar9[3] = param_2;
      *puVar13 = 0;
      *puVar9 = FUN_180051058;
      *(undefined8 **)(lVar17 + (ulonglong)*(uint *)(lVar17 + 0x14fc) * 0x28 + 0x1390) = puVar13;
      pcVar5 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar17 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar5)(*(undefined8 *)(lVar17 + 0x1380));
        goto LAB_180050e04;
      }
    }
    *puVar1 = 0;
  }
LAB_180050e04:
  if (*(int *)(param_2 + 0x50) == 3) {
    plVar15 = *(longlong **)(param_2 + 0x38);
    if (plVar15 == (longlong *)0x0) {
      bVar6 = false;
    }
    else {
      iVar7 = 0;
      if ((*(uint *)(*plVar15 + (ulonglong)*(uint *)(plVar15 + 1) * 0x20 + 0x14) & 1) != 0) {
        local_70 = 0;
        plVar18 = *(longlong **)(param_2 + 0x40);
        lVar17 = ((ulonglong)(uint)(*(int *)(param_2 + 0x48) + (int)plVar15[5] * 2) & 0x3fffffff) *
                 4;
        lStack_60 = lVar17 + 4;
        local_68 = lVar17;
        iVar8 = (**(code **)(*plVar18 + 0x40))(plVar18,0,&local_68,&local_70);
        if (-1 < iVar8) {
          iVar7 = *(int *)(lVar17 + local_70);
          local_68 = 0;
          lStack_60 = 0;
          (**(code **)(*plVar18 + 0x48))(plVar18,0,&local_68);
        }
      }
      bVar6 = iVar7 == 1;
    }
    if (bVar6) {
      local_70 = param_2;
      uVar10 = (*__imp_KERNEL32_dll_EnterCriticalSection)(param_1 + 0xf888);
      if (*(int *)(param_2 + 0x50) != 0) {
        uVar3 = *(uint *)(param_1 + 0xf880);
        uVar12 = 0;
        if (uVar3 != 0) {
          uVar14 = uVar3;
          do {
            uVar4 = uVar14 + uVar12 >> 1;
            uVar11 = (ulonglong)uVar4;
            uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xf878) + uVar11 * 0x18);
            if (uVar16 <= param_2) {
              if (param_2 <= uVar16) break;
              uVar12 = uVar4 + 1;
              uVar11 = (ulonglong)uVar12;
              uVar4 = uVar14;
            }
            uVar14 = uVar4;
          } while (uVar14 != uVar12);
          if ((((uint)uVar11 != uVar3) &&
              (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0xf878) + uVar11 * 0x18),
              *puVar2 == param_2)) && (puVar2 = puVar2 + 2, puVar2 != (ulonglong *)0x0)) {
            FUN_180052dd0(uVar10,*(longlong *)(param_1 + 0xf848) + (ulonglong)(uint)*puVar2 * 0x40);
            *(undefined1 *)
             (*(longlong *)(param_1 + 0xf848) + (ulonglong)(uint)*puVar2 * 0x40 + 0x3d) = 1;
            FUN_180053a10(param_1 + 0xf870,&local_70);
          }
        }
      }
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0xf888);
    }
  }
  if ((param_3 == 8) || (param_3 == 9)) {
    if (param_5 - 1U < 3) {
      return 0x80004005;
    }
    if (*(int *)(param_2 + 0x50) != 0) {
LAB_18005102c:
      *(undefined1 *)(param_2 + 0x58) = 1;
      return 1;
    }
LAB_180050fec:
    if (param_5 != 0) {
      *(undefined4 *)param_4 = *(undefined4 *)(param_2 + 0x28);
    }
  }
  else {
    if (param_3 == 10) {
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if (*(int *)(param_2 + 0x50) != 0) goto LAB_18005102c;
    }
    else {
      if (param_3 == 0xb) {
        if (param_5 - 1U < 3) {
          return 0x80004005;
        }
        if (*(int *)(param_2 + 0x50) != 0) {
          return 1;
        }
        goto LAB_180050fec;
      }
      if (param_3 != 0xc) {
        return 0x80004005;
      }
      if (param_5 - 1U < 7) {
        return 0x80004005;
      }
      if (*(int *)(param_2 + 0x50) != 0) {
        return 1;
      }
    }
    if (param_5 != 0) {
      *param_4 = *(undefined8 *)(param_2 + 0x28);
    }
  }
  return 0;
}

