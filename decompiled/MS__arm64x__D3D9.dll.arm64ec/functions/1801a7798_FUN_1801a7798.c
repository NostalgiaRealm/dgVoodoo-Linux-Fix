/*
 * FUN_1801a7798 at 1801a7798
 * undefined FUN_1801a7798(void)
 * Address ranges: 1801a7798-1801a789f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801a7798(longlong param_1)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  code *extraout_x11;
  longlong lVar5;
  
  lVar5 = *(longlong *)(param_1 + -0xa8);
  lVar1 = lVar5 + 0x12c0;
  FUN_18021af30(lVar1);
  if (*(char *)(lVar5 + 0x1500) != '\0') {
    puVar3 = (undefined8 *)FUN_18021af80(lVar1,8);
    if (puVar3 != (undefined8 *)0x0) {
      FUN_1801012e0(lVar5 + 0x1300);
      puVar3[1] = 8;
      puVar3[2] = param_1 + -0x100;
      puVar4 = (undefined8 *)((longlong)puVar3 + 0x1fU & 0xfffffffffffffff8);
      DataMemoryBarrier(2,3);
      *puVar4 = 0;
      *puVar3 = FUN_1801a78a8;
      *(undefined8 **)(lVar5 + (ulonglong)*(uint *)(lVar5 + 0x14fc) * 0x28 + 0x1390) = puVar4;
      if (*(char *)(lVar5 + 0x1501) != '\0') {
        FUN_18021b280(lVar1);
        thunk_FUN_18021cf54(*(undefined8 *)(lVar5 + 0x1380));
        return;
      }
      goto LAB_1801a7884;
    }
    FUN_18021b280(lVar1);
    thunk_FUN_18021cea0(100);
    FUN_18021af30(lVar1);
  }
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  **(longlong **)(lVar5 + 0x14e0) = param_1 + -0x100;
  (*(code *)puVar2)(0x18021e000);
  (*extraout_x11)();
LAB_1801a7884:
  FUN_18021b280(lVar1);
  return;
}

