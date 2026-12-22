/*
 * FUN_1004ea7a at 1004ea7a
 * undefined __fastcall FUN_1004ea7a(uint param_1, byte param_2)
 * Address ranges: 1004ea7a-1004ead0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ea7a(uint param_1,byte param_2)

{
  FUN_1004f1c2(param_1 >> 8 & 0x3f,
               (('\x01' << ((byte)(param_1 >> 0x14) & 7)) - 1U & param_2) <<
               ((byte)(param_1 >> 0x12) & 3),param_1 >> 0x10 & 3,~(param_1 >> 0x1b) & 4,param_1,
               -(uint)((param_1 & 0x40000000) != 0) & 3);
  return;
}

