/*
 * FUN_1801bd2d8 at 1801bd2d8
 * undefined FUN_1801bd2d8(void)
 * Address ranges: 1801bd2d8-1801bd353;1801bd464-1801bd47b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801bd2d8(longlong param_1,uint param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    cVar1 = FUN_180107260(param_1 + -0xa0,param_3);
    uVar3 = 0x8876086b;
    if (cVar1 != '\0') {
      uVar2 = FUN_180108460(param_1 + -0xa0);
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180104c48(param_4,uVar2,0x130);
    }
  }
  return uVar3;
}

