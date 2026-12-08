/*
 * FUN_1008a4f4 at 1008a4f4
 * undefined FUN_1008a4f4(void)
 * Address ranges: 1008a4f4-1008a57f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a4f4(void)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = *(uint *)(unaff_w28 + 4);
  if (uVar1 < 0x10040) {
    switch(uVar1) {
    case 0x40:
      goto switchD_1008a55c_caseD_40;
    case 0x41:
      goto LAB_1008a52c;
    case 0x50:
switchD_1008a55c_caseD_50:
      goto LAB_1008a52c;
    case 0x51:
switchD_1008a55c_caseD_51:
      goto LAB_1008a52c;
    }
  }
  else {
    if (uVar1 < 0x10041) {
switchD_1008a55c_caseD_40:
      goto LAB_1008a52c;
    }
    if ((uVar1 - 0x10050 & 0xfffeffff) == 0) goto switchD_1008a55c_caseD_50;
    if ((uVar1 - 0x10051 & 0xfffeffff) == 0) goto switchD_1008a55c_caseD_51;
  }
LAB_1008a52c:
                    /* WARNING: Could not recover jumptable at 0x1008a53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

