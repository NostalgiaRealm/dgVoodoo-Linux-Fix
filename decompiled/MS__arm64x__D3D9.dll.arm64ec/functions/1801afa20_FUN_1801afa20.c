/*
 * FUN_1801afa20 at 1801afa20
 * undefined FUN_1801afa20(void)
 * Address ranges: 1801afa20-1801afab3;1801afaf8-1801afb53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801afa20(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *extraout_x11;
  longlong lVar5;
  ulonglong uVar6;
  
  if (*(longlong *)(param_1 + -0xf0) != 0) {
    lVar5 = *(longlong *)(param_1 + -0xa8);
    lVar1 = lVar5 + 0x12c0;
    FUN_18021af30(lVar1);
    if (*(char *)(lVar5 + 0x1500) != '\0') {
      lVar3 = FUN_18021af80(lVar1,0x410);
      if (lVar3 != 0) {
        FUN_1801012e0(lVar5 + 0x1300);
        *(undefined8 *)(lVar3 + 8) = 0x410;
        uVar6 = lVar3 + 0x27U & 0xfffffffffffffff8;
        *(ulonglong *)(lVar3 + 0x10) = uVar6;
        *(longlong *)(lVar3 + 0x18) = param_1 + -0x100;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar6,param_2,0x400);
      }
      FUN_18021b280(lVar1);
      thunk_FUN_18021cea0(100);
      FUN_18021af30(lVar1);
    }
    puVar2 = __hybrid_os_arm64x_dispatch_icall;
    puVar4 = *(undefined8 **)(lVar5 + 0x14e0);
    *puVar4 = param_2;
    puVar4[1] = param_1 + -0x100;
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11)();
    FUN_18021b280(lVar1);
  }
  return;
}

