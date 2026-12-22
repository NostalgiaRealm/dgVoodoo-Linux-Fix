/*
 * FUN_10048315 at 10048315
 * undefined __fastcall FUN_10048315(void * param_1)
 * Address ranges: 10048315-100483d6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10048315(void *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  iVar5 = *(int *)(*(int *)((int)param_1 + 0x44) + 0xc);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 0x1efc) != '\0')) {
    uVar4 = *(uint *)(iVar5 + 0xdc);
    uVar3 = 0;
    if (uVar4 != 0) {
      do {
        if (param_1 == *(void **)(*(int *)(iVar5 + 0xd8) + uVar3 * 4)) {
          if (uVar3 < uVar4) {
            while (uVar3 = uVar3 + 1, uVar3 < uVar4) {
              *(undefined4 *)(*(int *)(iVar5 + 0xd8) + -4 + uVar3 * 4) =
                   *(undefined4 *)(*(int *)(iVar5 + 0xd8) + uVar3 * 4);
              uVar4 = *(uint *)(iVar5 + 0xdc);
            }
            *(uint *)(iVar5 + 0xdc) = uVar4 - 1;
          }
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
  }
  FUN_10048247((int)param_1);
  iVar6 = 0;
  iVar5 = 2;
  do {
    puVar1 = *(undefined4 **)(iVar6 + 0x24 + (int)param_1);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_100481eb((int)param_1 + iVar6 + 0xc,puVar1);
      *(undefined4 *)(iVar6 + 0x24 + (int)param_1) = 0;
    }
    iVar6 = iVar6 + 0x1c;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (param_1 != (void *)0x0) {
    FUN_100478fa(param_1,1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}

