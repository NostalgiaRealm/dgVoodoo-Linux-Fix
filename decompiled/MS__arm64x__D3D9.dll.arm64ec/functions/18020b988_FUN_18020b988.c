/*
 * FUN_18020b988 at 18020b988
 * undefined FUN_18020b988(void)
 * Address ranges: 18020b988-18020ba87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020b988(longlong *param_1,int param_2,longlong *param_3)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint local_8c;
  uint local_88 [18];
  
  uVar4 = param_2 * 0x18;
  iVar6 = 0;
  uVar3 = 0;
  if (*param_3 == 0) {
    iVar2 = 8;
  }
  else {
    local_8c = uVar4;
    do {
      lVar5 = param_3[uVar3];
      iVar2 = FUN_18021c7a8(lVar5);
      FUN_18020d770(param_1,lVar5,iVar2 + 1);
      local_88[uVar3] = uVar4 + 8 + iVar6;
      iVar2 = iVar2 + iVar6;
      uVar3 = (ulonglong)((int)uVar3 + 1);
      iVar6 = iVar2 + 1;
    } while (param_3[uVar3] != 0);
    iVar2 = iVar2 + 9;
    uVar4 = local_8c;
  }
  local_8c = 0xabababab;
  FUN_18020d770(param_1,&local_8c,-iVar6 & 3U);
  lVar5 = *param_1;
  *(uint *)(lVar5 + 4) = iVar2 + (-iVar6 & 3U | uVar4);
  *(int *)(lVar5 + 8) = param_2;
  puVar1 = (uint *)(*param_1 + 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *puVar1 = local_88[*puVar1];
    puVar1 = puVar1 + 6;
  }
  return;
}

