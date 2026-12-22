/*
 * FUN_1009d9cd at 1009d9cd
 * undefined __fastcall FUN_1009d9cd(undefined4 * param_1)
 * Address ranges: 1009d9cd-1009da27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009d9cd(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),'\x01');
  puVar1 = param_1 + 2;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  FUN_10006e40((void *)param_1[0x4c],(int)puVar1);
  FUN_10013953(param_1 + 2);
  FUN_1009d98f((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_1009d87c(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

