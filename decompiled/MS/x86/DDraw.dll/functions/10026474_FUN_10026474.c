/*
 * FUN_10026474 at 10026474
 * undefined __fastcall FUN_10026474(int param_1)
 * Address ranges: 10026474-1002653b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10026474(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint extraout_EDX;
  uint uVar5;
  uint uVar6;
  ulonglong local_30 [3];
  void *local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  uVar3 = DAT_1006c23c;
  local_c = param_1;
  for (uVar5 = 0; uVar5 < uVar3; uVar5 = uVar5 + 1) {
    iVar1 = *(int *)(DAT_1006c24c + uVar5 * 4);
    if (*(int *)(param_1 + 0x11c) == *(int *)(iVar1 + 0x11c)) {
      local_10 = uVar5;
      uVar3 = FUN_10024640(iVar1);
      iVar2 = local_c;
      uVar6 = 0;
      local_5 = (char)uVar3;
      param_1 = local_c;
      uVar3 = extraout_EDX;
      if (*(int *)(iVar1 + 300) != 0) {
        do {
          iVar4 = (**(code **)(**(int **)(*(int *)(iVar1 + 0x128) + uVar6 * 4) + 0x38))();
          if (((*(uint *)(iVar4 + 0x68) & 0x800) == 0) && ((*(uint *)(iVar4 + 0x6c) & 0x20010) == 0)
             ) {
            local_14 = *(void **)(*(int *)(iVar1 + 0x128) + uVar6 * 4);
            FUN_10029dfc(local_14,local_30);
            uVar3 = FUN_10002f9f(*(int *)(iVar2 + 0x11c),(uint *)local_30);
            if (((char)uVar3 == '\0') || (local_5 == '\0')) {
              FUN_10032ec5(local_14);
            }
          }
          uVar6 = uVar6 + 1;
          param_1 = local_c;
          uVar3 = DAT_1006c23c;
          uVar5 = local_10;
        } while (uVar6 < *(uint *)(iVar1 + 300));
      }
    }
  }
  return;
}

