/*
 * FUN_1800f1990 at 1800f1990
 * undefined FUN_1800f1990(void)
 * Address ranges: 1800f1990-1800f1a8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1990(longlong *param_1,int param_2,longlong *param_3)

{
  uint *puVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  undefined4 local_a0 [2];
  uint local_98 [18];
  
  iVar4 = 0;
  uVar3 = 0;
  if (*param_3 == 0) {
    iVar2 = 8;
  }
  else {
    do {
      lVar5 = param_3[uVar3];
      iVar2 = func_0x00018021c7a8(lVar5);
      FUN_1800f1678(param_1,lVar5,iVar2 + 1);
      local_98[uVar3] = param_2 * 0x18 + 8U + iVar4;
      iVar2 = iVar2 + iVar4;
      uVar3 = (ulonglong)((int)uVar3 + 1);
      iVar4 = iVar2 + 1;
    } while (param_3[uVar3] != 0);
    iVar2 = iVar2 + 9;
  }
  local_a0[0] = 0xabababab;
  FUN_1800f1678(param_1,local_a0,-iVar4 & 3U);
  lVar5 = *param_1;
  *(uint *)(lVar5 + 4) = iVar2 + (-iVar4 & 3U | param_2 * 0x18);
  *(int *)(lVar5 + 8) = param_2;
  puVar1 = (uint *)(*param_1 + 0x10);
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *puVar1 = local_98[*puVar1];
    puVar1 = puVar1 + 6;
  }
  return;
}

