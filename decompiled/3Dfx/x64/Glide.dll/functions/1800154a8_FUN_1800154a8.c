/*
 * FUN_1800154a8 at 1800154a8
 * bool __fastcall FUN_1800154a8(longlong param_1)
 * Address ranges: 1800154a8-1800155a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800154a8(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar3 = FUN_1800156a8(param_1);
    if ((char)uVar3 != '\0') {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005dc5c(0xcd58);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_18001861c(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        puVar5 = (undefined8 *)0x0;
        if (iVar2 != 2) {
          uVar1 = *(undefined4 *)(param_1 + 0x20);
          lVar4 = FUN_18005dc5c(0xcfc8);
          puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
          puVar5[-1] = lVar4;
          puVar5 = FUN_18001caf0(puVar5,uVar1);
          *(undefined8 **)(param_1 + 0x18) = puVar5;
        }
        if (puVar5 == (undefined8 *)0x0) goto LAB_18001558f;
      }
      iVar6 = 0;
      iVar2 = 0;
      if (0 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
        do {
          lVar4 = (longlong)iVar2;
          iVar2 = iVar2 + 1;
          *(int *)(*(longlong *)(param_1 + 0x18) + 0x2b8 + lVar4 * 0x4e8) = iVar6;
          *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 700 + lVar4 * 0x4e8) =
               *(undefined4 *)(*(longlong *)(param_1 + 0x30) + 0x82f);
          iVar6 = iVar6 + *(int *)(*(longlong *)(param_1 + 0x30) + 0x82f);
        } while (iVar2 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833));
      }
    }
  }
LAB_18001558f:
  return *(longlong *)(param_1 + 0x18) != 0;
}

