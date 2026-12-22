/*
 * _guTexMemReset@0 at 18000318c
 * undefined __fastcall _guTexMemReset@0(void)
 * Address ranges: 18000318c-1800031be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guTexMemReset_0(void)

{
  undefined *puVar1;
  
                    /* 0x318c  140  _guTexMemReset@0
                       0x318c  301  guTexMemReset */
  puVar1 = FUN_180014d60();
  *(undefined8 *)(puVar1 + 0xa8) = 0;
  *(undefined8 *)(puVar1 + 0xb0) = 0;
  *(undefined4 *)(puVar1 + 0xc0) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0xbc) = 0xffffffff;
  *(undefined4 *)(puVar1 + 0xb8) = 0xffffffff;
  return;
}

