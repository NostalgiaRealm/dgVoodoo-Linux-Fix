/*
 * FUN_1008363f at 1008363f
 * bool __cdecl FUN_1008363f(int * param_1, undefined4 param_2, int * param_3)
 * Address ranges: 1008363f-100837b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __cdecl FUN_1008363f(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  bool local_5;
  
  bVar6 = true;
  uVar7 = 0;
  local_5 = false;
  while (uVar1 = (**(code **)(*param_1 + 0x1c))(param_2), uVar7 < uVar1) {
    iVar2 = (**(code **)(*param_1 + 0x20))(param_2,uVar7);
    iVar3 = (**(code **)(*param_1 + 0x24))(param_2,uVar7);
    iVar4 = (**(code **)(*param_1 + 0x30))(param_2,uVar7);
    iVar5 = 0;
    do {
      if (*(char *)(iVar2 + iVar5) != "version"[iVar5]) {
        return false;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 != 8);
    if ((iVar4 == 0) && (iVar3 != 0)) {
      local_5 = FUN_1008338e(8,param_1,param_2,uVar7,param_3,iVar3);
      bVar6 = local_5;
    }
    uVar7 = uVar7 + 1;
    if (bVar6 == false) {
      return false;
    }
  }
  if (local_5 == false) {
    *param_3 = 0x287;
    return bVar6;
  }
  if (*param_3 == 0x287) {
    return bVar6;
  }
  if (*param_3 == 0x286) {
    return bVar6;
  }
  if (*param_3 == 0x285) {
    return bVar6;
  }
  if (*param_3 == 0x283) {
    return bVar6;
  }
  if (*param_3 == 0x282) {
    return bVar6;
  }
  if (*param_3 == 0x281) {
    return bVar6;
  }
  if (*param_3 == 0x280) {
    return bVar6;
  }
  if (*param_3 == 0x279) {
    return bVar6;
  }
  if (*param_3 == 0x278) {
    return bVar6;
  }
  if (*param_3 == 0x277) {
    return bVar6;
  }
  if (*param_3 == 0x276) {
    return bVar6;
  }
  if (*param_3 == 0x275) {
    return bVar6;
  }
  if (*param_3 != 0x274) {
    if (*param_3 == 0x273) {
      return bVar6;
    }
    if (*param_3 == 0x270) {
      return bVar6;
    }
    if (*param_3 == 0x263) {
      return bVar6;
    }
    if (*param_3 != 0x262) {
      if (*param_3 == 0x261) {
        return bVar6;
      }
      if (*param_3 != 0x260) {
        if (*param_3 != 0x255) {
          return false;
        }
        return bVar6;
      }
      return bVar6;
    }
    return bVar6;
  }
  return bVar6;
}

