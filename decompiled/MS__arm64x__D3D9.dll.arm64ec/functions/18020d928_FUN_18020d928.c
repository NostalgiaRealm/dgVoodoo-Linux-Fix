/*
 * FUN_18020d928 at 18020d928
 * undefined FUN_18020d928(void)
 * Address ranges: 18020d928-18020d99b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

undefined8 FUN_18020d928(longlong param_1,uint param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (7 < param_2) {
    uVar2 = 0;
    if (param_2 != 8) {
      do {
        if ((*(int *)(param_1 + uVar2) + iRam00000001802456a4 == -0x4625eb46) &&
           (((int *)(param_1 + uVar2))[1] + iRam00000001802456a0 == 0xf1bdb2c)) {
          return 0;
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < param_2 - 8);
    }
  }
  return 0;
}

