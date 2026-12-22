/*
 * FUN_180027db8 at 180027db8
 * undefined8 __cdecl FUN_180027db8(longlong param_1, ulonglong param_2, ulonglong param_3, byte param_4)
 * Address ranges: 180027db8-180027e93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180027db8(longlong param_1,ulonglong param_2,ulonglong param_3,byte param_4)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 local_30 [2];
  
  lVar4 = param_1 + (param_2 & 0xffffffff) * 0x170;
  if ((param_3 & 1) == 0) {
    FUN_180026ad8(param_1,lVar4 + 0x148,param_4);
  }
  else {
    FUN_1800258d0(param_1,lVar4 + 0x148,0,0,*(uint *)(lVar4 + 0x168),*(uint *)(lVar4 + 0x16c),0);
    FUN_180026130(param_1,lVar4 + 0x148,0,0,0,0,param_4);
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

