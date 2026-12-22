/*
 * FUN_140012bd0 at 140012bd0
 * undefined __fastcall FUN_140012bd0(longlong * param_1)
 * Address ranges: 140012bd0-140012c18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140012bd0(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    lVar1 = param_1[0x90];
    *(undefined8 *)(lVar1 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

