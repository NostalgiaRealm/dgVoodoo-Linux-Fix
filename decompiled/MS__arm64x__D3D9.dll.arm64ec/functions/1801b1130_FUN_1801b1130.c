/*
 * FUN_1801b1130 at 1801b1130
 * undefined FUN_1801b1130(void)
 * Address ranges: 1801b1130-1801b12c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b1130(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  code *extraout_x11;
  longlong lVar7;
  longlong lVar8;
  
  if (*(longlong *)(param_1 + 0x40) == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 0x1cf60) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x38) + 0x68) * 0x1b00;
  lVar1 = lVar8 + 0x1bc0;
  lVar7 = *(longlong *)(lVar8 + 0x2270);
  uVar3 = FUN_18021b560(lVar1);
  if ((uVar3 & 1) != 0) {
    FUN_1802051f8(lVar7,uVar2,2,*(undefined8 *)(*(longlong *)(lVar8 + 0x1e40) + 0x18),
                  *(undefined8 *)(*(longlong *)(lVar8 + 0x1e48) + 0xb78));
    goto LAB_1801b1298;
  }
  FUN_18021af30(lVar1);
  if (*(char *)(lVar8 + 0x1e00) == '\0') {
LAB_1801b1240:
    plVar5 = *(longlong **)(lVar8 + 0x1de0);
    *plVar5 = lVar8 + 0x900;
    plVar5[1] = lVar7;
    *(undefined4 *)(plVar5 + 2) = uVar2;
    *(undefined4 *)((longlong)plVar5 + 0x14) = 2;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
  }
  else {
    puVar4 = (undefined8 *)FUN_18021af80(lVar1,0x18);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_18021b280(lVar1);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar1);
      goto LAB_1801b1240;
    }
    FUN_1801012e0(lVar8 + 0x1c00);
    puVar4[1] = 0x18;
    puVar4[2] = lVar8 + 0x900;
    puVar4[3] = lVar7;
    *(undefined4 *)(puVar4 + 4) = uVar2;
    *(undefined4 *)((longlong)puVar4 + 0x24) = 2;
    puVar6 = (undefined8 *)((longlong)puVar4 + 0x2fU & 0xfffffffffffffff8);
    DataMemoryBarrier(2,3);
    *puVar6 = 0;
    *puVar4 = &LAB_1801a6a70;
    *(undefined8 **)(lVar8 + (ulonglong)*(uint *)(lVar8 + 0x1dfc) * 0x28 + 0x1c90) = puVar6;
    if (*(char *)(lVar8 + 0x1e01) != '\0') {
      FUN_18021b280(lVar1);
      thunk_FUN_18021cf54(*(undefined8 *)(lVar8 + 0x1c80));
      goto LAB_1801b1298;
    }
  }
  FUN_18021b280(lVar1);
LAB_1801b1298:
  FUN_180216190(lVar8 + 0x21f8,*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

