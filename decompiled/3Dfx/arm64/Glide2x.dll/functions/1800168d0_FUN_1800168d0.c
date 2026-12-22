/*
 * FUN_1800168d0 at 1800168d0
 * bool __cdecl FUN_1800168d0(longlong param_1)
 * Address ranges: 1800168d0-1800169ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800168d0(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if ((*(longlong *)(param_1 + 0x18) != 0) || (uVar3 = FUN_180016ad0(param_1), (uVar3 & 1) == 0))
  goto LAB_1800169d8;
  iVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
  if (iVar2 == 2) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    lVar4 = FUN_18005fc60(0xcd58);
    puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
    puVar5[-1] = lVar4;
    puVar5 = FUN_180019028(puVar5,uVar1);
    *(undefined8 **)(param_1 + 0x18) = puVar5;
  }
  if (*(longlong *)(param_1 + 0x18) == 0) {
    if (iVar2 == 2) goto LAB_1800169d8;
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    lVar4 = FUN_18005fc60(0xcfc8);
    puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
    puVar5[-1] = lVar4;
    puVar5 = FUN_18001c738(puVar5,uVar1);
    *(undefined8 **)(param_1 + 0x18) = puVar5;
    if (puVar5 == (undefined8 *)0x0) goto LAB_1800169d8;
  }
  iVar2 = 0;
  if (0 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
    iVar6 = 0;
    do {
      *(int *)(*(longlong *)(param_1 + 0x18) + (longlong)iVar2 * 0x4e8 + 0x2b8) = iVar6;
      lVar4 = (longlong)iVar2;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + lVar4 * 0x4e8 + 700) =
           *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x82f);
      iVar6 = *(int *)(*(longlong *)(param_1 + 0x30) + 0x82f) + iVar6;
    } while (iVar2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833));
  }
LAB_1800169d8:
  return *(longlong *)(param_1 + 0x18) != 0;
}

