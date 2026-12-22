/*
 * FUN_10045c00 at 10045c00
 * undefined FUN_10045c00(void)
 * Address ranges: 10045c00-10045c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045c00(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + (param_2 & 0xf) * 4 + 0x90);
    FUN_1007a0b0(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

