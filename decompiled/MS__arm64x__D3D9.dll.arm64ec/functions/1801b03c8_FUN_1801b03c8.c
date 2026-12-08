/*
 * FUN_1801b03c8 at 1801b03c8
 * undefined FUN_1801b03c8(void)
 * Address ranges: 1801b03c8-1801b044f;1801b04a4-1801b04e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b03c8(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (*(longlong *)(param_1 + -0xf0) != 0) {
    lVar3 = *(longlong *)(param_1 + -0xa8);
    FUN_180221b30(lVar3 + 0x12c0);
    if (*(char *)(lVar3 + 0x1500) != '\0') {
      lVar1 = FUN_180221b90(lVar3 + 0x12c0,0x410);
      if (lVar1 != 0) {
        FUN_1801042e0(lVar3 + 0x1300);
        *(undefined8 *)(lVar1 + 8) = 0x410;
        uVar4 = lVar1 + 0x27U & 0xfffffffffffffff8;
        *(ulonglong *)(lVar1 + 0x10) = uVar4;
        *(longlong *)(lVar1 + 0x18) = param_1 + -0x100;
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180104c48(uVar4,param_2,0x400);
      }
      FUN_180221e90(lVar3 + 0x12c0);
      thunk_FUN_180223aa0(100);
      FUN_180221b30(lVar3 + 0x12c0);
    }
    puVar2 = *(undefined8 **)(lVar3 + 0x14e0);
    *puVar2 = param_2;
    puVar2[1] = param_1 + -0x100;
    FUN_1801b04e8();
    FUN_180221e90(lVar3 + 0x12c0);
  }
  return;
}

