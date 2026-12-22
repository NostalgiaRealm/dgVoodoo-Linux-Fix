/*
 * FUN_180014af4 at 180014af4
 * bool __fastcall FUN_180014af4(longlong param_1)
 * Address ranges: 180014af4-180014beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180014af4(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  
  if (*(longlong *)(param_1 + 0x18) == 0) {
    uVar3 = FUN_180014ce4(param_1);
    if ((char)uVar3 != '\0') {
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x48))();
      if (iVar2 == 2) {
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005c314(0xcd58);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_180017a54(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
      }
      if (*(longlong *)(param_1 + 0x18) == 0) {
        if (iVar2 == 2) goto LAB_180014bd9;
        uVar1 = *(undefined4 *)(param_1 + 0x20);
        lVar4 = FUN_18005c314(0xcfc8);
        puVar5 = (undefined8 *)(lVar4 + 0x17U & 0xfffffffffffffff0);
        puVar5[-1] = lVar4;
        puVar5 = FUN_18001b964(puVar5,uVar1);
        *(undefined8 **)(param_1 + 0x18) = puVar5;
        if (puVar5 == (undefined8 *)0x0) goto LAB_180014bd9;
      }
      iVar2 = 0;
      if (0 < *(int *)(*(longlong *)(param_1 + 0x30) + 0x833)) {
        iVar6 = 0;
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
LAB_180014bd9:
  return *(longlong *)(param_1 + 0x18) != 0;
}

