/*
 * FUN_18015d740 at 18015d740
 * undefined FUN_18015d740(void)
 * Address ranges: 18015d740-18015d74b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

void FUN_18015d740(longlong *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  code *extraout_x11;
  
  lVar7 = param_1[2];
  iVar1 = *(int *)((longlong)param_1 + 0x14);
  puVar2 = (undefined8 *)*param_1;
  lVar3 = param_1[1];
  uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar8,0);
  uVar5 = iVar1 - (int)lVar7 & 0x3fffffff;
  uVar4 = uVar5 << 1;
  puVar6 = (undefined8 *)(lVar3 + (ulonglong)(uint)((int)lVar7 << 2) * 4 + 0x1070);
  while (uVar5 != 0) {
    *puVar6 = *puVar2;
    uVar4 = uVar4 - 1;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
    uVar5 = uVar4;
  }
  *(undefined1 *)(lVar3 + 0xf6b5) = 1;
  return;
}

