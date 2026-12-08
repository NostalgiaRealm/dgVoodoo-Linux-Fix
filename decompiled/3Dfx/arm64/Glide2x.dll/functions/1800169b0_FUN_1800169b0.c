/*
 * FUN_1800169b0 at 1800169b0
 * bool __cdecl FUN_1800169b0(longlong param_1)
 * Address ranges: 1800169b0-180016ad3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800169b0(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if ((*(longlong *)(param_1 + 0x18) == 0) && (uVar3 = FUN_180016bb0(param_1), (uVar3 & 1) != 0)) {
    iVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
    if (iVar2 == 2) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      lVar4 = FUN_18005fc98(0xcd58);
      puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
      puVar5[-1] = lVar4;
      puVar5 = FUN_1800190c0(puVar5,uVar1);
      *(undefined8 **)(param_1 + 0x18) = puVar5;
    }
    if (*(longlong *)(param_1 + 0x18) == 0) {
      puVar5 = (undefined8 *)0x0;
      if (iVar2 != 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005fc98(0xcfc8);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_18001c7a8(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
      }
      if (puVar5 == (undefined8 *)0x0) goto LAB_180016abc;
    }
    iVar6 = 0;
    iVar2 = 0;
    if (0 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
      do {
        *(int *)(*(longlong *)(param_1 + 0x18) + (longlong)iVar2 * 0x4e8 + 0x2b8) = iVar6;
        lVar4 = (longlong)iVar2;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + lVar4 * 0x4e8 + 700) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x82f);
        iVar6 = *(int *)(*(longlong *)(param_1 + 0x30) + 0x82f) + iVar6;
      } while (iVar2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833));
    }
  }
LAB_180016abc:
  return *(longlong *)(param_1 + 0x18) != 0;
}

