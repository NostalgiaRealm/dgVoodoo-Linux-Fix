/*
 * FUN_140010cc0 at 140010cc0
 * undefined8 __cdecl FUN_140010cc0(longlong param_1)
 * Address ranges: 140010cc0-140010d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140010cc0(longlong param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  code *pcVar3;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar2 = *(ulonglong *)(param_1 + 0x40);
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x48) == 0) goto LAB_140010d28;
      uVar2 = (ulonglong)(ushort)*(int *)(param_1 + 0x48);
      uVar1 = *(undefined8 *)(param_1 + 0x50);
      pcVar3 = CreateDialogParamW_exref;
    }
    else {
      uVar1 = 0;
      pcVar3 = CreateDialogIndirectParamW_exref;
    }
    (*pcVar3)(uVar1,uVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x60) + 0x18),FUN_14000f9f0,
              param_1);
  }
LAB_140010d28:
  return *(undefined8 *)(param_1 + 0x18);
}

