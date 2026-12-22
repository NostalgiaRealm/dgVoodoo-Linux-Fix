/*
 * FUN_1800dfe2c at 1800dfe2c
 * undefined __fastcall FUN_1800dfe2c(longlong param_1, uint param_2, int param_3, longlong * param_4, ulonglong param_5)
 * Address ranges: 1800dfe2c-1800e009e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dfe2c(longlong param_1,uint param_2,int param_3,longlong *param_4,ulonglong param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar12;
  longlong *local_res20;
  longlong *local_58 [3];
  ulonglong uVar11;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  local_res20 = param_4;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  uVar12 = 0;
  if ((param_4 == (longlong *)0x0) ||
     (uVar6 = (**(code **)(*param_4 + 0x40))(param_4), param_5 <= uVar6)) {
    FUN_1800df8a8(param_1,param_2,param_3);
    goto LAB_1800e0085;
  }
  uVar1 = *(uint *)(param_1 + 0x70);
  if (uVar1 == 0) {
LAB_1800dfee5:
    plVar7 = (longlong *)FUN_1800f9ccc(0x18);
    if (plVar7 == (longlong *)0x0) {
      plVar7 = (longlong *)0x0;
    }
    else {
      *plVar7 = 0;
      plVar7[1] = 0;
      uVar10 = 0;
      *(undefined4 *)(plVar7 + 2) = 0xffffffff;
      *(undefined4 *)((longlong)plVar7 + 0x14) = 0xffffffff;
      uVar1 = *(uint *)(param_1 + 0x70);
      local_58[0] = plVar7;
      if (uVar1 != 0) {
        lVar4 = *(longlong *)(param_1 + 0x68);
        uVar10 = uVar1;
        do {
          uVar9 = uVar10 + (int)uVar12 >> 1;
          uVar6 = (ulonglong)uVar9;
          plVar5 = *(longlong **)(lVar4 + uVar6 * 0x18);
          if (plVar5 <= param_4) {
            if (param_4 <= plVar5) break;
            uVar6 = (ulonglong)(uVar9 + 1);
            uVar12 = uVar6;
            uVar9 = uVar10;
          }
          uVar10 = uVar9;
        } while (uVar10 != (uint)uVar12);
        uVar10 = (uint)uVar6;
        if ((uVar10 != uVar1) && (*(longlong **)(lVar4 + uVar6 * 0x18) == param_4)) {
          *(longlong **)(lVar4 + 0x10 + uVar6 * 0x18) = plVar7;
          goto LAB_1800dff89;
        }
      }
      FUN_1800be660((longlong *)(param_1 + 0x60),uVar10,param_4,&local_res20,local_58);
      plVar7 = local_58[0];
    }
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x68);
    uVar6 = uVar12;
    uVar10 = uVar1;
    do {
      uVar9 = uVar10 + (int)uVar6 >> 1;
      uVar11 = (ulonglong)uVar9;
      plVar7 = *(longlong **)(lVar4 + uVar11 * 0x18);
      if (plVar7 <= param_4) {
        if (param_4 <= plVar7) break;
        uVar11 = (ulonglong)(uVar9 + 1);
        uVar6 = uVar11;
        uVar9 = uVar10;
      }
      uVar10 = uVar9;
    } while (uVar10 != (uint)uVar6);
    if ((((uint)uVar11 == uVar1) || (*(longlong **)(lVar4 + uVar11 * 0x18) != param_4)) ||
       (puVar8 = (undefined8 *)(lVar4 + 0x10 + uVar11 * 0x18), puVar8 == (undefined8 *)0x0))
    goto LAB_1800dfee5;
    plVar7 = (longlong *)*puVar8;
  }
LAB_1800dff89:
  if (plVar7 != (longlong *)0x0) {
    uVar12 = (ulonglong)*(uint *)((longlong)plVar7 + 0x14);
    if ((*(uint *)((longlong)plVar7 + 0x14) == 0xffffffff) ||
       ((lVar4 = *plVar7, *(int *)(lVar4 + uVar12 * 0x18) != -1 &&
        (uVar1 = *(uint *)(lVar4 + 0x10 + uVar12 * 0x18), uVar12 = (ulonglong)uVar1,
        uVar1 == 0xffffffff)))) {
      iVar2 = (int)plVar7[1];
      iVar3 = *(int *)((longlong)plVar7 + 0xc);
      if (iVar2 == iVar3) {
        uVar12 = 0x10;
        if (iVar3 != 0) {
          uVar12 = (ulonglong)(uint)(iVar3 * 2);
        }
        puVar8 = (undefined8 *)thunk_FUN_1800f9ccc(uVar12 * 0x18);
        if (puVar8 == (undefined8 *)0x0) goto LAB_1800e0085;
        FUN_1800fa6b0(puVar8,(undefined8 *)*plVar7,
                      (ulonglong)*(uint *)((longlong)plVar7 + 0xc) * 0x18);
        FUN_1800f9cf0((LPVOID)*plVar7);
        *plVar7 = (longlong)puVar8;
        *(int *)((longlong)plVar7 + 0xc) = (int)uVar12;
      }
      uVar12 = (ulonglong)*(uint *)(plVar7 + 1);
      lVar4 = *plVar7;
      *(uint *)(lVar4 + uVar12 * 0x18) = param_2;
      *(int *)(lVar4 + 4 + uVar12 * 0x18) = param_3;
      *(ulonglong *)(lVar4 + 8 + uVar12 * 0x18) = param_5;
      *(undefined4 *)(lVar4 + 0x10 + uVar12 * 0x18) = 0xffffffff;
      *(int *)(plVar7 + 1) = (int)plVar7[1] + 1;
      if (*(int *)((longlong)plVar7 + 0x14) != -1) {
        *(int *)(*plVar7 + 0x10 + (ulonglong)*(uint *)((longlong)plVar7 + 0x14) * 0x18) = iVar2;
      }
      *(int *)((longlong)plVar7 + 0x14) = iVar2;
      if ((int)plVar7[2] == -1) {
        *(int *)(plVar7 + 2) = iVar2;
      }
    }
    else {
      *(uint *)(lVar4 + uVar12 * 0x18) = param_2;
      *(int *)(*plVar7 + 4 + uVar12 * 0x18) = param_3;
      *(ulonglong *)(*plVar7 + 8 + uVar12 * 0x18) = param_5;
      *(int *)((longlong)plVar7 + 0x14) = (int)uVar12;
    }
  }
LAB_1800e0085:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

