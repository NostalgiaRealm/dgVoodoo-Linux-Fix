/*
 * FUN_18013927c at 18013927c
 * undefined FUN_18013927c(void)
 * Address ranges: 18013927c-18013937b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18013927c(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong unaff_x19;
  longlong unaff_x20;
  ulonglong unaff_x21;
  uint unaff_w22;
  code *unaff_x25;
  int unaff_w26;
  longlong lVar5;
  longlong in_stack_00000010;
  
  uVar3 = (*unaff_x25)(0x18021e000);
  iVar2 = (*extraout_x11)(uVar3,*(undefined8 *)(unaff_x20 + 0x7710),0);
  if (-1 < iVar2) {
    if (*(longlong *)(unaff_x19 + 0x68) != *(longlong *)(unaff_x19 + 0x60)) {
      *(int *)(unaff_x19 + 0x78) =
           (int)*(longlong *)(unaff_x19 + 0x68) - (int)*(undefined8 *)(unaff_x19 + 0x58);
    }
    *(longlong *)(unaff_x19 + 0x68) = in_stack_00000010;
    *(longlong *)(unaff_x19 + 0x58) = in_stack_00000010;
    *(longlong *)(unaff_x19 + 0x88) = in_stack_00000010;
    if ((unaff_x21 & 1) == 0) {
      iVar2 = *(int *)(unaff_x19 + 0x74) + *(int *)(unaff_x19 + 0x70);
      uVar1 = *(uint *)(unaff_x19 + 0x78);
      *(int *)(unaff_x19 + 0x70) = iVar2;
      uVar4 = uVar1;
      if ((unaff_w26 != 0) && (unaff_w26 != *(int *)(unaff_x19 + 0x80))) {
        uVar4 = iVar2 * unaff_w26;
        if (uVar4 < uVar1) {
          *(uint *)(unaff_x19 + 0x7c) = uVar1 - uVar4;
          uVar4 = uVar1;
        }
        else {
          *(undefined4 *)(unaff_x19 + 0x7c) = 0;
        }
      }
      lVar5 = in_stack_00000010 + (ulonglong)uVar4;
      *(longlong *)(unaff_x19 + 0x68) = lVar5;
    }
    else {
      *(undefined4 *)(unaff_x19 + 0x70) = 0;
      *(undefined4 *)(unaff_x19 + 0x78) = 0;
      *(undefined4 *)(unaff_x19 + 0x7c) = 0;
      lVar5 = in_stack_00000010;
    }
    if (unaff_w26 != 0) {
      *(int *)(unaff_x19 + 0x80) = unaff_w26;
    }
    *(longlong *)(unaff_x19 + 0x60) = lVar5;
    *(undefined4 *)(unaff_x19 + 0x74) = 0;
    if ((unaff_w22 & 1) == 0) {
      uVar1 = *(int *)(unaff_x19 + 0x94) + *(int *)(unaff_x19 + 0x90);
      *(uint *)(unaff_x19 + 0x90) = uVar1;
      *(ulonglong *)(unaff_x19 + 0x88) = in_stack_00000010 + (ulonglong)uVar1 * 4;
    }
    else {
      *(undefined4 *)(unaff_x19 + 0x90) = 0;
    }
    *(undefined4 *)(unaff_x19 + 0x94) = 0;
    return 1;
  }
  uVar3 = (*unaff_x25)(0x18021e000);
  (*extraout_x11_00)(uVar3,*(undefined8 *)(unaff_x20 + 0x7718),0);
  return 0;
}

