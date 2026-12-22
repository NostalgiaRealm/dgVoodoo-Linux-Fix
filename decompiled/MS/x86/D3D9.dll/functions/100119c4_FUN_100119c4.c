/*
 * FUN_100119c4 at 100119c4
 * undefined __fastcall FUN_100119c4(undefined4 * param_1)
 * Address ranges: 100119c4-10011a2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100119c4(undefined4 *param_1)

{
  uint *puVar1;
  undefined4 uStack_8;
  
  puVar1 = (uint *)(param_1[0xb] + -0x58e4);
  if (param_1[0xb] == 0) {
    puVar1 = (uint *)&DAT_00000dd0;
  }
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*puVar1 >> 2) & 1);
  FUN_10007158((void *)(-(uint)(param_1[0xb] != 0) & param_1[0xb] - 0x66b4),(int)param_1);
  FUN_10011aa6((int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_100119b6(param_1);
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

