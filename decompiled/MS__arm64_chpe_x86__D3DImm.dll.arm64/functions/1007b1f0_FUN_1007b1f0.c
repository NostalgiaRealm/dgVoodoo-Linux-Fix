/*
 * FUN_1007b1f0 at 1007b1f0
 * undefined FUN_1007b1f0(void)
 * Address ranges: 1007b1f0-1007b23f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Inspection switch repair: indirect branch 1007b210 uses signed-byte displacements from table 1007b240, multiplied by four and added to the table address. Explicit destinations from unchanged bytes: 0 -> 1007b214 (signed byte -11), 1 -> 1007b21c (signed byte -9), 2 -> 1007b23c (signed byte -1), 3 -> 1007b224 (signed byte -7). This analysis-only jump-table override avoids a Ghidra ILP32 locked-varnode error; types remain inferred.
 */

/* Inspection switch repair: indirect branch 1007b210 uses signed-byte displacements from table
   1007b240, multiplied by four and added to the table address. Explicit destinations from unchanged
   bytes: 0 -> 1007b214 (signed byte -11), 1 -> 1007b21c (signed byte -9), 2 -> 1007b23c (signed
   byte -1), 3 -> 1007b224 (signed byte -7). This analysis-only jump-table override avoids a Ghidra
   ILP32 locked-varnode error; types remain inferred. */

void FUN_1007b1f0(int param_1,uint param_2,byte param_3)

{
  uint *puVar1;
  
  if (param_3 != 0 && param_3 < 4 || param_3 == 4) {
                    /* WARNING: Switch is manually overridden */
    switch(param_3) {
    case 1:
      puVar1 = (uint *)(param_1 + 0x14);
      break;
    case 2:
      puVar1 = (uint *)(param_1 + 0x18);
      break;
    case 3:
      goto switchD_1007b210_caseD_1007b23c;
    case 4:
      puVar1 = (uint *)(param_1 + 0x1c);
    }
    *puVar1 = 1 << (ulonglong)(param_2 & 0x1f) | *puVar1;
  }
switchD_1007b210_caseD_1007b23c:
  return;
}

