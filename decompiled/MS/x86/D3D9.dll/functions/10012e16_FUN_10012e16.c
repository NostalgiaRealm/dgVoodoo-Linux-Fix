/*
 * FUN_10012e16 at 10012e16
 * undefined4 __fastcall FUN_10012e16(void * param_1)
 * Address ranges: 10012e16-10012e65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10012e16(void *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  uVar1 = 0x8876086c;
  if ((*(uint *)(*(int *)((int)param_1 + 4) + 0xb8) >> 0xb & 1) != 0) {
    uStack_8 = param_1;
    FUN_10003eef((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)param_1 + 0x18) + 0xdd0) >> 2) & 1);
    uVar1 = FUN_10012c17(param_1,'\0');
    FUN_10003f38((char *)((int)&uStack_8 + 3));
  }
  return uVar1;
}

