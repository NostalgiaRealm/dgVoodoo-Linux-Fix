/*
 * FUN_10089ee4 at 10089ee4
 * undefined FUN_10089ee4(void)
 * Address ranges: 10089ee4-10089f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089ee4(void)

{
  uint uVar1;
  int unaff_w28;
  
  uVar1 = *(uint *)(unaff_w28 + 4);
  if (uVar1 < 0x10040) {
    switch(uVar1) {
    case 0x40:
      goto switchD_10089f4c_caseD_40;
    case 0x41:
      goto LAB_10089f1c;
    case 0x50:
switchD_10089f4c_caseD_50:
      goto LAB_10089f1c;
    case 0x51:
switchD_10089f4c_caseD_51:
      goto LAB_10089f1c;
    }
  }
  else {
    if (uVar1 < 0x10041) {
switchD_10089f4c_caseD_40:
      goto LAB_10089f1c;
    }
    if ((uVar1 - 0x10050 & 0xfffeffff) == 0) goto switchD_10089f4c_caseD_50;
    if ((uVar1 - 0x10051 & 0xfffeffff) == 0) goto switchD_10089f4c_caseD_51;
  }
LAB_10089f1c:
                    /* WARNING: Could not recover jumptable at 0x10089f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*__hybrid_WowA64DispatchRetLeafFunctionPointer)(4);
  return;
}

