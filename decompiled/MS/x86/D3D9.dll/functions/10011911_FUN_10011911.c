/*
 * FUN_10011911 at 10011911
 * undefined __fastcall FUN_10011911(undefined4 * param_1)
 * Address ranges: 10011911-10011975
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10011911(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[0xb] + -0x58e4);
  if (param_1[0xb] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_100071f9((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x66b4),(int)param_1);
  FUN_100119f5((int)param_1);
  FUN_10011903(param_1);
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

