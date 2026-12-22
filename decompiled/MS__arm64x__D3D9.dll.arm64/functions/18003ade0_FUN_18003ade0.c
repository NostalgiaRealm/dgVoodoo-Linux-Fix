/*
 * FUN_18003ade0 at 18003ade0
 * undefined FUN_18003ade0(void)
 * Address ranges: 18003ade0-18003ae3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18003ade0(longlong param_1,undefined8 param_2,longlong param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong unaff_x19;
  undefined4 unaff_w20;
  int unaff_w21;
  longlong unaff_x22;
  longlong unaff_x23;
  longlong unaff_x24;
  longlong unaff_x25;
  longlong lVar3;
  longlong in_stack_00000010;
  longlong in_stack_00000028;
  
  do {
    *(undefined4 *)(param_3 + unaff_x23 * 4) = unaff_w20;
    lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
    plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
    (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
    in_stack_00000010 = in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
    *(longlong *)(unaff_x19 + param_1 + unaff_x23 * 8) = in_stack_00000010;
    unaff_x23 = unaff_x23 + 1;
  } while (unaff_x23 != 0x10);
  *(undefined4 *)(unaff_x25 + 0x3bc0) = unaff_w20;
  lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
  plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
  (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
  in_stack_00000010 = in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
  *(longlong *)(unaff_x24 + 0x7bd8) = in_stack_00000010;
  *(undefined4 *)(unaff_x25 + 0x3bc4) = unaff_w20;
  lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
  plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
  (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
  in_stack_00000010 = in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
  *(longlong *)(unaff_x24 + 0x7be0) = in_stack_00000010;
  *(undefined4 *)(unaff_x25 + 0x3bc8) = unaff_w20;
  lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
  plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
  (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
  in_stack_00000010 = in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
  *(longlong *)(unaff_x24 + 0x7be8) = in_stack_00000010;
  *(undefined4 *)(unaff_x25 + 0x3bcc) = unaff_w20;
  lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
  plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
  (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
  in_stack_00000010 = in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
  *(longlong *)(unaff_x24 + 0x7bf0) = in_stack_00000010;
  *(undefined4 *)(unaff_x25 + 0x3bd0) = unaff_w20;
  lVar3 = *(longlong *)(*(longlong *)(unaff_x24 + 0x76e0) + 0x1970);
  plVar1 = *(longlong **)(*(longlong *)(lVar3 + 0x50) + unaff_x22);
  (**(code **)(*plVar1 + 0x48))(plVar1,&stack0x00000010);
  *(ulonglong *)(unaff_x24 + 0x7bf8) =
       in_stack_00000010 + (ulonglong)(uint)(*(int *)(lVar3 + 0x20) * unaff_w21);
  *(undefined4 *)(unaff_x25 + 0x3950) = 1;
  *(undefined8 *)(unaff_x24 + 0x7958) = 0;
  *(undefined8 *)(unaff_x24 + 0x7960) = 0;
  *(undefined8 *)(unaff_x24 + 0x7968) = 0;
  *(undefined8 *)(unaff_x25 + 0x3970) = 0;
  uVar2 = *(undefined8 *)(unaff_x24 + 0x7710);
  *(undefined4 *)(unaff_x25 + 0x3fc4) = 0;
  *(undefined8 *)(unaff_x24 + 0x7fb8) = uVar2;
  *(undefined8 *)(unaff_x24 + 0x7f38) = *(undefined8 *)(unaff_x24 + 0x7718);
  *(undefined8 *)(unaff_x24 + 0x7788) = *(undefined8 *)(unaff_x24 + 0x76e0);
  FUN_1800ea9b0(*(undefined8 *)(unaff_x24 + 0x7718),&stack0x00000020,2,0,0);
  lVar3 = in_stack_00000028;
  if (in_stack_00000028 != 0) {
    FUN_1800ea9b0(*(undefined8 *)(unaff_x24 + 0x7710),&stack0x00000020,2,0,0);
    if (in_stack_00000028 == 0) {
      if (*(int *)(*(longlong *)(unaff_x24 + 0x7718) + 0x34) != 0) {
        *(undefined4 *)(*(longlong *)(unaff_x24 + 0x7718) + 0x34) = 0;
      }
    }
    else {
      if (*(longlong *)(unaff_x19 + 0x68) != *(longlong *)(unaff_x19 + 0x60)) {
        *(int *)(unaff_x19 + 0x78) =
             (int)*(longlong *)(unaff_x19 + 0x68) - (int)*(undefined8 *)(unaff_x19 + 0x58);
      }
      *(longlong *)(unaff_x19 + 0x68) = lVar3;
      *(undefined4 *)(unaff_x19 + 0x78) = 0;
      *(undefined4 *)(unaff_x19 + 0x7c) = 0;
      *(longlong *)(unaff_x19 + 0x58) = lVar3;
      *(longlong *)(unaff_x19 + 0x60) = lVar3;
      *(undefined4 *)(unaff_x19 + 0x70) = 0;
      *(undefined4 *)(unaff_x19 + 0x74) = 0;
      *(longlong *)(unaff_x19 + 0x88) = in_stack_00000028;
      *(undefined8 *)(unaff_x19 + 0x90) = 0;
    }
  }
  return 1;
}

