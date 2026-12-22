/*
 * FUN_1800183c0 at 1800183c0
 * bool __cdecl FUN_1800183c0(longlong param_1, undefined4 param_2, uint param_3)
 * Address ranges: 1800183c0-18001845b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800183c0(longlong param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  bVar1 = false;
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_1800611f0((uint *)(param_1 + 0x60));
    plVar3 = *(longlong **)(param_1 + 0x18);
    if (param_3 < 3) {
      uVar4 = (undefined4)plVar3[0x15];
      uVar5 = *(undefined4 *)((longlong)plVar3 + 0xac);
    }
    else {
      uVar4 = 0;
      uVar5 = 0;
    }
    cVar2 = (**(code **)(*plVar3 + 0xf0))(plVar3,param_2,param_3,1,0,0,uVar4,uVar5,0);
    bVar1 = cVar2 != '\0';
    FUN_1800611e0((uint *)(param_1 + 0x60));
  }
  return bVar1;
}

