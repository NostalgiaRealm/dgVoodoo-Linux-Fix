/*
 * FUN_1801b0ad0 at 1801b0ad0
 * undefined FUN_1801b0ad0(void)
 * Address ranges: 1801b0ad0-1801b0aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

uint FUN_1801b0ad0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0x138) + 0x20);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x1801b0ae4);
    (*pcVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(longlong *)(param_1 + 0x138) + 0x18) / uVar1;
  }
  return uVar2;
}

