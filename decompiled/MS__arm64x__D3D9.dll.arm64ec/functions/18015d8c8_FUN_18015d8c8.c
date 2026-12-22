/*
 * FUN_18015d8c8 at 18015d8c8
 * undefined FUN_18015d8c8(void)
 * Address ranges: 18015d8c8-18015d8d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

void FUN_18015d8c8(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  code *extraout_x11;
  
  uVar1 = *(uint *)(param_1 + 2);
  iVar2 = *(int *)((longlong)param_1 + 0x14);
  puVar3 = (undefined8 *)*param_1;
  lVar4 = param_1[1];
  uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar8,0);
  uVar6 = iVar2 - uVar1;
  puVar7 = (undefined8 *)(lVar4 + (ulonglong)uVar1 * 4 + 0x1170);
  for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  if ((uVar6 & 1) != 0) {
    *(undefined4 *)puVar7 = *(undefined4 *)puVar3;
  }
  *(undefined1 *)(lVar4 + 0xf6b5) = 1;
  return;
}

