/*
 * FUN_1800068b4 at 1800068b4
 * bool __fastcall FUN_1800068b4(longlong param_1)
 * Address ranges: 1800068b4-180006951
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800068b4(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar3 = FUN_180006a60(param_1);
    if ((char)uVar3 != '\0') {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005f4e4(0xd878);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_18000ad00(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
      }
      if ((*(longlong *)(param_1 + 0x18) == 0) && (iVar2 != 2)) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005f4e4(0xd978);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_18000eb68(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
      }
      FUN_180006954(param_1);
    }
  }
  return *(longlong *)(param_1 + 0x18) != 0;
}

