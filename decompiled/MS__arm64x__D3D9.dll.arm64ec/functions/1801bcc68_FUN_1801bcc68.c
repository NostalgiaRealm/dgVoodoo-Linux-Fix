/*
 * FUN_1801bcc68 at 1801bcc68
 * undefined FUN_1801bcc68(void)
 * Address ranges: 1801bcc68-1801bcce3;1801bcdf8-1801bce0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801bcc68(longlong param_1,uint param_2,int param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + -0x30)) && (param_3 - 1U < 4)) {
    cVar1 = FUN_180104248(param_1 + -0xa0,param_3);
    uVar3 = 0x8876086b;
    if (cVar1 != '\0') {
      uVar2 = FUN_180105480(param_1 + -0xa0);
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_4,uVar2,0x130);
    }
  }
  return uVar3;
}

