/*
 * FUN_180157c40 at 180157c40
 * undefined FUN_180157c40(void)
 * Address ranges: 180157c40-180157c4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

void FUN_180157c40(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *extraout_x11;
  
  lVar3 = param_1[2];
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  lVar4 = *param_1;
  if (uVar1 < 8) {
    if ((uVar2 < 0x1d) && ((0x1dc00ffeU >> (ulonglong)(uVar2 & 0x1f) & 1) != 0)) {
      uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar5,0);
    }
    FUN_180165ca0(lVar4,lVar4 + 0xb0,lVar4 + 0xf680,uVar1,uVar2,(int)lVar3);
  }
  return;
}

