/*
 * FUN_18015e838 at 18015e838
 * undefined FUN_18015e838(void)
 * Address ranges: 18015e838-18015eb63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18015e838(longlong param_1,longlong param_2,int param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 *puVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar12;
  code *local_50 [2];
  
  if ((param_4 >> 1 & 1) == 0) {
    uVar2 = *(uint *)(param_2 + 0x10);
    if (((uVar2 < 0xd) && ((0x1500U >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) ||
       ((uVar2 - 9 & 0xfffffffd) != 0)) {
      while (iVar6 = FUN_180101210(param_2 + 0x54,1,0), iVar6 != 0) {
        DataMemoryBarrier(2,2);
        Yield();
      }
      *(longlong *)(param_2 + 0x30) = *(longlong *)(param_2 + 0x30) + 1;
      *(undefined4 *)(param_2 + 0x50) = 2;
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined8 *)(param_2 + 0x38) = 0;
LAB_18015e9a4:
      bVar5 = true;
      *(undefined4 *)(param_2 + 0x54) = 0;
    }
    else {
      bVar5 = *(int *)(param_2 + 0x50) == 1;
      if (*(int *)(param_2 + 0x50) == 1) {
        while (iVar6 = FUN_180101210(param_2 + 0x54,1,0), iVar6 != 0) {
          DataMemoryBarrier(2,2);
          Yield();
        }
        *(undefined4 *)(param_2 + 0x50) = 2;
        goto LAB_18015e9a4;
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
        while (iVar6 = FUN_180101210(param_2 + 0x54,1,0), iVar6 != 0) {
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
    uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar7,local_50);
    FUN_18015f2a8(param_2,local_50[0],*(undefined8 *)(param_2 + 0x30),1);
    return 0;
  }
  if (bVar3) {
    FUN_180101210(param_2 + 0x50,3,2);
  }
  lVar10 = *(longlong *)(param_2 + 0x30);
  lVar12 = *(longlong *)(param_1 + 0xf6e0);
  local_50[0] = FUN_18015eb70;
  lVar1 = lVar12 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar12 + 0x1500) != '\0') {
    puVar8 = (undefined8 *)FUN_18021af80(lVar1,0x28);
    if (puVar8 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar12 + 0x1300);
      puVar8[1] = 0x28;
      puVar8[2] = param_1;
      puVar8[3] = param_2;
      *(int *)(puVar8 + 4) = param_3;
      *(uint *)((longlong)puVar8 + 0x24) = param_4;
      puVar8[5] = lVar10;
      puVar11 = (undefined8 *)((longlong)puVar8 + 0x3bU & 0xfffffffffffffff8);
      *(bool *)(puVar8 + 6) = bVar3;
      DataMemoryBarrier(2,3);
      *puVar11 = 0;
      *puVar8 = local_50[0];
      *(undefined8 **)(lVar12 + (ulonglong)*(uint *)(lVar12 + 0x14fc) * 0x28 + 0x1390) = puVar11;
      if (*(char *)(lVar12 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar12 + 0x1380));
        return 0;
      }
      goto LAB_18015eb3c;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  plVar9 = *(longlong **)(lVar12 + 0x14e0);
  *plVar9 = param_1;
  plVar9[1] = param_2;
  *(int *)(plVar9 + 2) = param_3;
  *(uint *)((longlong)plVar9 + 0x14) = param_4;
  plVar9[3] = lVar10;
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  *(bool *)(plVar9 + 4) = bVar3;
  (*(code *)puVar4)(0x18021e000);
  (*extraout_x11_00)();
LAB_18015eb3c:
  FUN_18021b280(lVar1);
  return 0;
}

