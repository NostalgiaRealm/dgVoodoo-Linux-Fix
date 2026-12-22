/*
 * FUN_1801b0e20 at 1801b0e20
 * undefined FUN_1801b0e20(void)
 * Address ranges: 1801b0e20-1801b0f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b0e20(longlong param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *extraout_x11;
  longlong lVar5;
  
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x1cf60) +
          (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x18) + 0x68) * 0x1b00;
  lVar1 = lVar5 + 0x1bc0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar5 + 0x1e00) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,8);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar5 + 0x1c00);
      puVar3[1] = 8;
      puVar3[2] = param_1 + -0x20;
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar4 = 0;
      *puVar3 = FUN_1801b0f40;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x1dfc) * 0x28 + 0x1c90) = puVar4;
      if (*(char *)(lVar5 + 0x1e01) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar5 + 0x1c80));
        return;
      }
      goto LAB_1801b0f20;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  **(longlong **)(lVar5 + 0x1de0) = param_1 + -0x20;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801b0f20:
  FUN_18021b280(lVar1);
  return;
}

