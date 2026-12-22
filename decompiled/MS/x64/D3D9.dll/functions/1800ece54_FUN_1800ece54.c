/*
 * FUN_1800ece54 at 1800ece54
 * ulonglong __fastcall FUN_1800ece54(undefined8 param_1, longlong param_2)
 * Address ranges: 1800ece54-1800ecf12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800ece54(undefined8 param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 local_58;
  undefined4 local_50;
  
  *(uint *)(param_2 + 0x3c) =
       (uint)(*(longlong *)(param_2 + 0x28) == *(longlong *)(*(longlong *)(param_2 + 0x20) + 0xda0))
  ;
  *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x28) =
       *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x1150);
  *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x20) =
       *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x12a0);
  *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x70) =
       *(undefined8 *)(*(longlong *)(param_2 + 0x18) + 0x12b0);
  lVar5 = FUN_1800e54bc(*(longlong *)(param_2 + 0x18) + 0x1a18,
                        (byte *)(*(longlong *)(param_2 + 0x18) + 0x18));
  FUN_1800e1810(*(longlong *)(*(longlong *)(param_2 + 0x18) + 0x1548),lVar5);
  lVar5 = *(longlong *)(param_2 + 0x20);
  iVar1 = *(int *)(lVar5 + 0x18);
  iVar2 = *(int *)(lVar5 + 0x1c);
  uVar3 = *(uint *)(lVar5 + 0x20);
  uVar4 = *(uint *)(lVar5 + 0x24);
  uVar6 = (**(code **)(**(longlong **)(param_2 + 0x28) + 0x50))();
  if (((uint)(iVar1 * 2) / uVar3 < local_58) ||
     (uVar6 = (ulonglong)(uint)(iVar2 * 2) / (ulonglong)uVar4, (uint)uVar6 < local_50)) {
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    uVar6 = CONCAT71((int7)(uVar6 >> 8),1);
  }
  return uVar6;
}

