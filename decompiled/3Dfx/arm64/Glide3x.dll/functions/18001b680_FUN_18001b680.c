/*
 * FUN_18001b680 at 18001b680
 * undefined8 __cdecl FUN_18001b680(longlong param_1, ulonglong param_2, ulonglong param_3, byte param_4)
 * Address ranges: 18001b680-18001b75b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001b680(longlong param_1,ulonglong param_2,ulonglong param_3,byte param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_30 [2];
  
  lVar4 = param_1 + (param_2 & 0xffffffff) * 0x170;
  if ((param_3 & 1) == 0) {
    FUN_18001a398(param_1,lVar4 + 0x148,param_4);
  }
  else {
    FUN_1800190c8(param_1,lVar4 + 0x148,0,0,*(uint *)(lVar4 + 0x168),*(uint *)(lVar4 + 0x16c),0);
    FUN_1800199f0(param_1,lVar4 + 0x148,0,0,0,0,param_4);
  }
  local_30[0] = 0;
  lVar1 = 0x298;
  if (param_4 == 0) {
    lVar1 = 0x268;
  }
  iVar2 = (**(code **)(**(longlong **)(lVar4 + lVar1) + 0x40))
                    (*(longlong **)(lVar4 + lVar1),0,0,local_30);
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    *(undefined8 *)(lVar4 + 0x1c8) = local_30[0];
    lVar1 = 0x2b0;
    if (param_4 == 0) {
      lVar1 = 0x280;
    }
    *(undefined4 *)(lVar4 + 0x1d0) = *(undefined4 *)(lVar4 + lVar1);
  }
  return uVar3;
}

