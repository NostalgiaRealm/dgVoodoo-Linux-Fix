/*
 * FUN_18015da40 at 18015da40
 * undefined FUN_18015da40(void)
 * Address ranges: 18015da40-18015da4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

void FUN_18015da40(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  code *extraout_x11;
  
  uVar3 = *(uint *)(param_1 + 2);
  uVar4 = *(uint *)((longlong)param_1 + 0x14);
  lVar5 = *param_1;
  lVar6 = param_1[1];
  uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar8,0);
  if (uVar3 < uVar4) {
    lVar2 = lVar6 + 0x6360;
    uVar9 = uVar3 << 2;
    uVar10 = uVar3;
    do {
      uVar7 = uVar9 + uVar3 * -4;
      uVar10 = uVar10 + 1;
      *(undefined4 *)(lVar2 + (ulonglong)uVar9 * 4) = *(undefined4 *)(lVar5 + (ulonglong)uVar7 * 4);
      *(undefined4 *)(lVar2 + (ulonglong)(uVar9 + 1) * 4) =
           *(undefined4 *)(lVar5 + (ulonglong)(uVar7 + 1) * 4);
      uVar1 = uVar9 + 2;
      uVar9 = uVar9 + 4;
      *(undefined4 *)(lVar2 + (ulonglong)uVar1 * 4) =
           *(undefined4 *)(lVar5 + (ulonglong)(uVar7 + 2) * 4);
    } while (uVar10 < uVar4);
  }
  *(undefined1 *)(lVar6 + 0xf6b7) = 1;
  return;
}

