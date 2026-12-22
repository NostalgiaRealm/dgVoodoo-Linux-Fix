/*
 * FUN_180159518 at 180159518
 * undefined FUN_180159518(void)
 * Address ranges: 180159518-180159523
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 * Analysis note: Recovered candidate function: its address is materialised by adrp+add in already-decoded code of this view (an indirect call or a callback), and no direct call reaches it. Exact referencing instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged.
 */

/* Recovered candidate function: its address is materialised by adrp+add in already-decoded code of
   this view (an indirect call or a callback), and no direct call reaches it. Exact referencing
   instructions are in inventory/hybrid_code_reference_evidence.json. Disassembly started at this
   address only. Entry/body/types are static-analysis inferences; instruction bytes unchanged. */

void FUN_180159518(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  code *extraout_x11;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar1 = *(uint *)(param_1 + 2);
  uVar2 = *(uint *)((longlong)param_1 + 0x14);
  puVar3 = (undefined8 *)*param_1;
  lVar4 = param_1[1];
  uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar8,0);
  uVar5 = uVar2 - uVar1 & 0x3fffffff;
  uVar9 = uVar5 << 1;
  puVar6 = puVar3;
  puVar7 = (undefined8 *)(lVar4 + (ulonglong)(uVar1 << 2) * 4 + 0x5520);
  while (uVar5 != 0) {
    *puVar7 = *puVar6;
    uVar9 = uVar9 - 1;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
    uVar5 = uVar9;
  }
  if (8 < uVar1) {
    uVar1 = 8;
  }
  if (8 < uVar2) {
    uVar2 = 8;
  }
  if (uVar1 < uVar2) {
    auVar10 = NEON_fmov(0x3f800000,4);
    auVar11 = NEON_fmov(0xbf800000,4);
    uVar9 = uVar1;
    do {
      uVar5 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      auVar12 = NEON_fmin(*(undefined1 (*) [16])
                           ((ulonglong)(uVar5 + uVar1 * -4) * 4 + (longlong)puVar3),auVar10,4);
      auVar12 = NEON_fmax(auVar12,auVar11,4);
      puVar6 = (undefined8 *)((ulonglong)uVar5 * 4 + lVar4 + 0x54a0);
      puVar6[1] = auVar12._8_8_;
      *puVar6 = auVar12._0_8_;
    } while (uVar9 < uVar2);
  }
  *(undefined1 *)(lVar4 + 0xf6b6) = 1;
  return;
}

