/*
 * FUN_180153fb0 at 180153fb0
 * undefined FUN_180153fb0(void)
 * Address ranges: 180153fb0-1801541c7;180154220-1801542b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180153fb0(undefined4 param_1,longlong param_2,uint param_3,longlong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,longlong param_8)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (param_3 != 0) {
    uVar8 = 0;
    if (param_3 == 0) {
      return;
    }
    uVar1 = 0x3f0;
    if (param_3 < 0x3f1) {
      uVar1 = param_3;
    }
    do {
      lVar7 = *(longlong *)(param_2 + 0xf6e0);
      FUN_18021af30(lVar7 + 0x12c0);
      if (*(char *)(lVar7 + 0x1500) != '\0') {
        lVar9 = FUN_18021af80(lVar7 + 0x12c0);
        if (lVar9 != 0) {
          FUN_1801012e0(lVar7 + 0x1300);
          *(ulonglong *)(lVar9 + 8) = (ulonglong)(uVar1 * 0x10 + 0x30);
          *(longlong *)(lVar9 + 0x18) = param_2;
          *(uint *)(lVar9 + 0x20) = uVar1;
          *(undefined4 *)(lVar9 + 0x24) = param_5;
          *(undefined4 *)(lVar9 + 0x28) = param_6;
          *(undefined4 *)(lVar9 + 0x2c) = param_1;
          *(undefined4 *)(lVar9 + 0x30) = param_7;
          uVar6 = lVar9 + 0x43U & 0xfffffffffffffff8;
          *(longlong *)(lVar9 + 0x34) = param_8;
          *(ulonglong *)(lVar9 + 0x10) = uVar6;
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(uVar6,param_4,uVar1 * 0x10);
        }
        FUN_18021b280(lVar7 + 0x12c0);
        thunk_FUN_18021cea0(100);
        FUN_18021af30(lVar7 + 0x12c0);
      }
      plVar4 = *(longlong **)(lVar7 + 0x14e0);
      *plVar4 = param_4;
      plVar4[1] = param_2;
      *(uint *)(plVar4 + 2) = uVar1;
      *(undefined4 *)((longlong)plVar4 + 0x14) = param_5;
      *(undefined4 *)(plVar4 + 3) = param_6;
      *(undefined4 *)((longlong)plVar4 + 0x1c) = param_1;
      *(undefined4 *)(plVar4 + 4) = param_7;
      *(longlong *)((longlong)plVar4 + 0x24) = param_8;
      (*(code *)puVar2)();
      (*extraout_x11_00)();
      FUN_18021b280(lVar7 + 0x12c0);
      uVar8 = uVar1 + uVar8;
      param_4 = param_4 + (ulonglong)uVar1 * 0x10;
    } while (uVar8 < param_3);
    return;
  }
  lVar9 = *(longlong *)(param_2 + 0xf6e0);
  lVar7 = lVar9 + 0x12c0;
  FUN_18021af30(lVar7);
  if (*(char *)(lVar9 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar7,0x20);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar9 + 0x1300);
      puVar3[1] = 0x20;
      puVar3[2] = param_2;
      puVar5 = (undefined8 *)((longlong)puVar3 + 0x37U & 0xfffffffffffffff8);
      *(undefined4 *)(puVar3 + 3) = param_5;
      *(undefined4 *)((longlong)puVar3 + 0x1c) = param_6;
      *(undefined4 *)(puVar3 + 4) = param_1;
      *(undefined4 *)((longlong)puVar3 + 0x24) = param_7;
      puVar3[5] = param_8;
      DataMemoryBarrier(2,3);
      *puVar5 = 0;
      *puVar3 = &LAB_1801542c0;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x14fc) * 0x28 + 0x1390) = puVar5;
      if (*(char *)(lVar9 + 0x1501) != '\0') {
        FUN_18021b280(lVar7);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar9 + 0x1380));
        return;
      }
      goto LAB_1801540f0;
    }
    FUN_18021b280(lVar7);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar7);
  }
  plVar4 = *(longlong **)(lVar9 + 0x14e0);
  *plVar4 = param_2;
  *(undefined4 *)(plVar4 + 1) = param_5;
  *(undefined4 *)((longlong)plVar4 + 0xc) = param_6;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  *(undefined4 *)(plVar4 + 2) = param_1;
  *(undefined4 *)((longlong)plVar4 + 0x14) = param_7;
  plVar4[3] = param_8;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801540f0:
  FUN_18021b280(lVar7);
  return;
}

