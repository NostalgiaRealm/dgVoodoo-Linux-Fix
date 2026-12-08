/*
 * FUN_10012d65 at 10012d65
 * undefined4 __fastcall FUN_10012d65(void * param_1)
 * Address ranges: 10012d65-10012db4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10012d65(void *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  
  uVar1 = 0x8876086c;
  if ((*(uint *)(*(int *)((int)param_1 + 4) + 0xb8) >> 0xb & 1) != 0) {
    uStack_8 = param_1;
    FUN_10003f34((void *)((int)&uStack_8 + 3),
                 (byte)(*(uint *)(*(int *)((int)param_1 + 0x18) + 0xdd0) >> 2) & 1);
    uVar1 = FUN_10012b55(param_1,'\0');
    FUN_10003f7d((char *)((int)&uStack_8 + 3));
  }
  return uVar1;
}

