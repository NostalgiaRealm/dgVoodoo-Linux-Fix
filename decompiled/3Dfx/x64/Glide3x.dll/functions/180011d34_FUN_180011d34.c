/*
 * FUN_180011d34 at 180011d34
 * undefined __fastcall FUN_180011d34(longlong param_1)
 * Address ranges: 180011d34-180011de8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011d34(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar2 = FUN_180013d7c(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                        *(int *)(*(longlong *)(param_1 + 0x228) + 0x29fc));
  uVar3 = FUN_180013d7c(*(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300),
                        *(int *)(*(longlong *)(param_1 + 0x228) + 0x2a00));
  if (uVar2 != 0xffffffff) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300);
    lVar4 = (**(code **)(*plVar1 + 0x58))(plVar1,uVar2);
    FUN_1800198b0(lVar4);
  }
  if (uVar3 != 0xffffffff) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x228) + 0x3300);
    lVar4 = (**(code **)(*plVar1 + 0x58))(plVar1,uVar3);
    if ((*(char *)(*(longlong *)(param_1 + 0x228) + 0x2b74) != '\0') &&
       (*(char *)(lVar4 + 0x48) != '\0')) {
      FUN_1800198b0(lVar4);
    }
  }
  return;
}

