/*
 * FUN_1000db99 at 1000db99
 * undefined __fastcall FUN_1000db99(undefined4 * param_1)
 * Address ranges: 1000db99-1000dbfd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000db99(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[0xb] + -0x4dd4);
  if (param_1[0xb] == 0) {
    puVar1 = (uint *)&DAT_00000b0c;
  }
  uStack_8 = param_1;
  FUN_100038db((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_1000689f((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x58e0),(int)param_1);
  FUN_1000dc7d((int)param_1);
  FUN_1000db8b(param_1);
  FUN_100ad7ec(param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

