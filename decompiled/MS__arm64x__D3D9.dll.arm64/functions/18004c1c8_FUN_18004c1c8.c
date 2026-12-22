/*
 * FUN_18004c1c8 at 18004c1c8
 * undefined FUN_18004c1c8(void)
 * Address ranges: 18004c1c8-18004c407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c1c8(longlong param_1,int param_2,int param_3,longlong param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar7 = *(longlong *)(param_1 + 0xf6e0);
  iVar2 = param_3;
  if (0x200 < (uint)(param_3 - param_2)) {
    iVar2 = param_2 + 0x200;
  }
  puVar1 = (undefined4 *)(lVar7 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar7 + 0x1500) == '\0') {
LAB_18004c2e4:
    plVar6 = *(longlong **)(lVar7 + 0x14e0);
    *plVar6 = param_4;
    plVar6[1] = param_1;
    *(int *)(plVar6 + 2) = param_2;
    *(int *)((longlong)plVar6 + 0x14) = iVar2;
    FUN_18004c408();
LAB_18004c2f4:
    *puVar1 = 0;
  }
  else {
    uVar3 = (iVar2 - param_2) * 0x10;
    puVar5 = (undefined8 *)FUN_1800fe070(puVar1);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar5 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar4)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_18004c2e4;
    }
    FUN_180001330(lVar7 + 0x1300);
    puVar5[1] = (ulonglong)(uVar3 + 0x18);
    puVar5[3] = param_1;
    *(int *)(puVar5 + 4) = param_2;
    *(int *)((longlong)puVar5 + 0x24) = iVar2;
    uVar8 = (longlong)puVar5 + 0x2fU & 0xfffffffffffffff8;
    puVar5[2] = uVar8;
    thunk_FUN_1800013f0(uVar8,param_4,uVar3);
    *(undefined8 *)(uVar8 + uVar3) = 0;
    *puVar5 = FUN_18004c408;
    *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) =
         (undefined8 *)(uVar8 + uVar3);
    pcVar4 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar7 + 0x1501) == '\0') goto LAB_18004c2f4;
    *puVar1 = 0;
    (*pcVar4)(*(undefined8 *)(lVar7 + 0x1380));
  }
  if (iVar2 == param_3) {
    return;
  }
  lVar7 = *(longlong *)(param_1 + 0xf6e0);
  puVar1 = (undefined4 *)(lVar7 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  param_4 = param_4 + (ulonglong)(uint)(iVar2 << 2) * 4;
  if (*(char *)(lVar7 + 0x1500) != '\0') {
    uVar3 = (param_3 - iVar2) * 0x10;
    puVar5 = (undefined8 *)FUN_1800fe070(puVar1,(ulonglong)(uVar3 + 0x18));
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar5 != (undefined8 *)0x0) {
      FUN_180001330(lVar7 + 0x1300);
      puVar5[1] = (ulonglong)(uVar3 + 0x18);
      puVar5[3] = param_1;
      *(int *)(puVar5 + 4) = iVar2;
      *(int *)((longlong)puVar5 + 0x24) = param_3;
      uVar8 = (longlong)puVar5 + 0x2fU & 0xfffffffffffffff8;
      puVar5[2] = uVar8;
      thunk_FUN_1800013f0(uVar8,param_4,uVar3);
      *(undefined8 *)(uVar8 + uVar3) = 0;
      *puVar5 = FUN_18004c408;
      *(undefined8 **)(lVar7 + (ulonglong)*(uint *)(lVar7 + 0x14fc) * 0x28 + 0x1390) =
           (undefined8 *)(uVar8 + uVar3);
      pcVar4 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar7 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar4)(*(undefined8 *)(lVar7 + 0x1380));
        return;
      }
      goto LAB_18004c3e8;
    }
    *puVar1 = 0;
    (*pcVar4)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar6 = *(longlong **)(lVar7 + 0x14e0);
  *plVar6 = param_4;
  plVar6[1] = param_1;
  *(int *)(plVar6 + 2) = iVar2;
  *(int *)((longlong)plVar6 + 0x14) = param_3;
  FUN_18004c408();
LAB_18004c3e8:
  *puVar1 = 0;
  return;
}

