/*
 * FUN_1004ac36 at 1004ac36
 * undefined4 __fastcall FUN_1004ac36(int param_1, undefined * param_2)
 * Address ranges: 1004ac36-1004acbe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_1004ac36(int param_1,undefined *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_11c [260];
  int local_18;
  uint local_14;
  code *local_10;
  int local_c;
  int local_8;
  
  local_14 = *(int *)(param_1 + 0x3c) + param_1;
  if (*(int *)(local_14 + 0x7c) != 0) {
    local_14 = *(int *)(local_14 + 0x78) + param_1;
    local_18 = *(int *)(local_14 + 0x20) + param_1;
    local_10 = (code *)param_2;
    local_c = param_1;
    for (uVar6 = 0; uVar6 < *(uint *)(local_14 + 0x18); uVar6 = uVar6 + 1) {
      iVar3 = *(int *)(local_18 + uVar6 * 4);
      iVar5 = 0;
      iVar1 = iVar3 + param_1;
      cVar2 = *(char *)(iVar3 + param_1);
      local_8 = iVar1;
      while (cVar2 != '\0') {
        iVar3 = FUN_100614ce((int)*(char *)(iVar5 + iVar1));
        local_11c[iVar5] = (char)iVar3;
        iVar5 = iVar5 + 1;
        param_1 = local_c;
        cVar2 = *(char *)(iVar5 + iVar1);
      }
      uVar4 = (*local_10)(local_11c,iVar5);
      if ((char)uVar4 != '\0') {
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return local_14 & 0xffffff00;
}

