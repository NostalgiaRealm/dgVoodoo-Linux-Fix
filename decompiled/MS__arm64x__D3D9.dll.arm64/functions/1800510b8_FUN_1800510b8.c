/*
 * FUN_1800510b8 at 1800510b8
 * undefined FUN_1800510b8(void)
 * Address ranges: 1800510b8-180051377
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800510b8(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 local_60 [2];
  
  if ((param_4 >> 1 & 1) == 0) {
    uVar2 = *(uint *)(param_2 + 0x10);
    if (((uVar2 < 0xd) && ((0x1500U >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) ||
       ((uVar2 - 9 & 0xfffffffd) != 0)) {
      bVar5 = true;
      while (iVar6 = FUN_1800012a0(param_2 + 0x54,1,0), iVar6 != 0) {
        DataMemoryBarrier(2,2);
        Yield();
      }
      *(longlong *)(param_2 + 0x30) = *(longlong *)(param_2 + 0x30) + 1;
      *(undefined4 *)(param_2 + 0x50) = 2;
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined8 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
    }
    else {
      bVar5 = *(int *)(param_2 + 0x50) == 1;
      if (*(int *)(param_2 + 0x50) == 1) {
        while (iVar6 = FUN_1800012a0(param_2 + 0x54,1,0), iVar6 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
        }
        *(undefined4 *)(param_2 + 0x50) = 2;
        *(undefined4 *)(param_2 + 0x54) = 0;
      }
    }
    if ((param_3 == 8) && (*(char *)(param_2 + 0x58) != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
  }
  else {
    bVar3 = false;
    bVar5 = *(int *)(param_2 + 0x50) != 1;
    if ((*(int *)(param_2 + 0x10) - 9U & 0xfffffffd) == 0) {
      if (*(int *)(param_2 + 0x50) != 1) {
        while (iVar6 = FUN_1800012a0(param_2 + 0x54,1,0), iVar6 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
        }
        *(longlong *)(param_2 + 0x30) = *(longlong *)(param_2 + 0x30) + 1;
        *(undefined4 *)(param_2 + 0x50) = 1;
        *(undefined8 *)(param_2 + 0x28) = 0;
        *(undefined8 *)(param_2 + 0x38) = 0;
        *(undefined4 *)(param_2 + 0x54) = 0;
      }
    }
    else {
      bVar5 = false;
    }
  }
  if (!bVar5) {
    return 0x80004005;
  }
  if (param_3 == 0xc) {
    plVar7 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x10);
    (**(code **)(*plVar7 + 0x80))(plVar7,local_60);
    FUN_180051a60(param_2,local_60[0],*(undefined8 *)(param_2 + 0x30),1);
    return 0;
  }
  if (bVar3) {
    FUN_1800012a0(param_2 + 0x50,3,2);
  }
  lVar11 = *(longlong *)(param_1 + 0xf6e0);
  lVar10 = *(longlong *)(param_2 + 0x30);
  puVar1 = (undefined4 *)(lVar11 + 0x12c0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar11 + 0x1500) != '\0') {
    puVar8 = (undefined8 *)FUN_1800fe070(puVar1,0x28);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar8 != (undefined8 *)0x0) {
      FUN_180001330(lVar11 + 0x1300);
      puVar8[1] = 0x28;
      puVar8[2] = param_1;
      puVar8[3] = param_2;
      puVar9 = (undefined8 *)((longlong)puVar8 + 0x3bU & 0xfffffffffffffff8);
      *(int *)(puVar8 + 4) = param_3;
      *(uint *)((longlong)puVar8 + 0x24) = param_4;
      puVar8[5] = lVar10;
      *(bool *)(puVar8 + 6) = bVar3;
      *puVar9 = 0;
      *puVar8 = FUN_180051380;
      *(undefined8 **)(lVar11 + (ulonglong)*(uint *)(lVar11 + 0x14fc) * 0x28 + 0x1390) = puVar9;
      pcVar4 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar11 + 0x1501) != '\0') {
        *puVar1 = 0;
        (*pcVar4)(*(undefined8 *)(lVar11 + 0x1380));
        return 0;
      }
      goto LAB_180051350;
    }
    *puVar1 = 0;
    (*pcVar4)(100);
    FUN_1800fe1b0(puVar1);
  }
  plVar7 = *(longlong **)(lVar11 + 0x14e0);
  *plVar7 = param_1;
  plVar7[1] = param_2;
  *(int *)(plVar7 + 2) = param_3;
  *(uint *)((longlong)plVar7 + 0x14) = param_4;
  plVar7[3] = lVar10;
  *(bool *)(plVar7 + 4) = bVar3;
  FUN_180051380();
LAB_180051350:
  *puVar1 = 0;
  return 0;
}

