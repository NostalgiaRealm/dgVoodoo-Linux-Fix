/*
 * FUN_1009d9a8 at 1009d9a8
 * undefined __fastcall FUN_1009d9a8(undefined4 * param_1)
 * Address ranges: 1009d9a8-1009d9fe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d9a8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),'\x01');
  puVar1 = param_1 + 2;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  FUN_10006e73((void *)param_1[0x48],(int)puVar1);
  FUN_100137a7(param_1 + 2);
  FUN_1009d971((int)param_1);
  FUN_1009d85e(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

