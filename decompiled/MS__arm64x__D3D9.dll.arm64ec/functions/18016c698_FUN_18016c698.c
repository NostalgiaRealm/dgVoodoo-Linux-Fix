/*
 * FUN_18016c698 at 18016c698
 * undefined FUN_18016c698(void)
 * Address ranges: 18016c698-18016c6f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function at an already-decoded orphan instruction range referenced by aligned pointer(s) in non-executable PE data. Exact pointer locations are in inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function at an already-decoded orphan instruction range referenced by aligned
   pointer(s) in non-executable PE data. Exact pointer locations are in
   inventory/hybrid_orphan_pointer_evidence.json. Entry/body/types are static-analysis inferences;
   instruction bytes unchanged. */

void FUN_18016c698(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xe9c) == 2) {
      *(undefined1 *)(param_1 + 0xf688) = 1;
      goto LAB_18016c6bc;
    }
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_18016c6bc;
    *(undefined1 *)(param_1 + 0xf688) = 1;
  }
  *(undefined1 *)(param_1 + 0xf68c) = 1;
LAB_18016c6bc:
  *(int *)(param_1 + 0xe9c) = param_2;
  *(ulonglong *)(param_1 + 0xfe0) =
       *(ulonglong *)(param_1 + 0xfe0) & 0xfffeffffffffffff | (ulonglong)(param_2 == 2) << 0x30;
  return;
}

