/*
 * FUN_1008163f at 1008163f
 * undefined __fastcall FUN_1008163f(undefined4 * param_1)
 * Address ranges: 1008163f-10081695
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1008163f(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_100038db((void *)((int)&uStack_8 + 3),'\x01');
  puVar1 = param_1 + 2;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  FUN_10006519((void *)param_1[0x3b],(int)puVar1);
  FUN_1000f973(param_1 + 2);
  FUN_10081608((int)param_1);
  FUN_10081588(param_1);
  FUN_100ad7ec(param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

