/*
 * FUN_180037f90 at 180037f90
 * undefined FUN_180037f90(void)
 * Address ranges: 180037f90-180037fd7;180038028-18003803f;180038044-18003805b;180038060-180038077;18003807c-180038093;180038098-1800380af;1800380b4-1800380c7;1800380cc-1800380df;1800380e4-1800380ff;180038118-180038187;180038190-1800381a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180037f90(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  longlong unaff_x19;
  longlong *plVar4;
  longlong unaff_x20;
  longlong unaff_x21;
  undefined8 *in_stack_00000020;
  
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x20 + 0x10));
  pcVar1 = __imp_KERNEL32_dll_CloseHandle;
  *(undefined8 *)(unaff_x20 + 0x10) = 0;
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  (*pcVar1)(*(undefined8 *)(unaff_x20 + 0x30));
  *(undefined8 *)(unaff_x20 + 0x30) = 0;
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x20 + 0x10));
  FUN_1801033d0();
  *(undefined8 *)(unaff_x21 + 0x7820) = 0;
  FUN_180042ae8();
  (**(code **)(**(longlong **)(unaff_x21 + 0x7730) + 0x10))();
  *(undefined8 *)(unaff_x21 + 0x7730) = 0;
  if (*(longlong *)(unaff_x21 + 0x7738) != 0) {
    FUN_1800381b0(*(longlong *)(unaff_x21 + 0x7738),1);
  }
  *(undefined8 *)(unaff_x21 + 0x7738) = 0;
  if (*(longlong *)(unaff_x21 + 0x7728) != 0) {
    FUN_1800381b0(*(longlong *)(unaff_x21 + 0x7728),1);
  }
  *(undefined8 *)(unaff_x21 + 0x7728) = 0;
  if (*(longlong *)(unaff_x21 + 0x7710) != 0) {
    FUN_1800381b0(*(longlong *)(unaff_x21 + 0x7710),1);
  }
  *(undefined8 *)(unaff_x21 + 0x7710) = 0;
  if (*(longlong *)(unaff_x21 + 0x7718) != 0) {
    FUN_1800381b0(*(longlong *)(unaff_x21 + 0x7718),1);
  }
  *(undefined8 *)(unaff_x21 + 0x7718) = 0;
  if (*(longlong *)(unaff_x21 + 0x7708) != 0) {
    FUN_180038300();
  }
  *(undefined8 *)(unaff_x21 + 0x7708) = 0;
  if (*(longlong *)(unaff_x21 + 0x7700) != 0) {
    FUN_180038300();
  }
  *(undefined8 *)(unaff_x21 + 0x7700) = 0;
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x28));
  *(undefined8 *)(unaff_x19 + 0x28) = 0;
  thunk_FUN_1801033d0(*(undefined8 *)(unaff_x19 + 0x20));
  *(undefined8 *)(unaff_x19 + 0x20) = 0;
  plVar4 = (longlong *)*in_stack_00000020;
  if ((plVar4 != (longlong *)0x0) && (iVar2 = FUN_180001590(plVar4 + 1), iVar2 == 0)) {
    if (*(short *)((longlong)plVar4 + 0xc) != 0) {
      uVar3 = (*__imp_KERNEL32_dll_GetModuleHandleW)(0);
      (*__imp_USER32_dll_UnregisterClassW)(*(undefined2 *)((longlong)plVar4 + 0xc),uVar3);
      if (plVar4[2] != 0) {
        (*__imp_KERNEL32_dll_FreeLibrary)();
        plVar4[2] = 0;
      }
    }
    (**(code **)(*plVar4 + 0x88))(plVar4);
  }
  *in_stack_00000020 = 0;
  return 0;
}

