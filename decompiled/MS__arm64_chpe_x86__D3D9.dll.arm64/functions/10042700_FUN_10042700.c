/*
 * FUN_10042700 at 10042700
 * undefined FUN_10042700(void)
 * Address ranges: 10042700-10042843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042700(int param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  pcVar1 = (char *)(param_1 + 0xad);
  if ((*pcVar1 != '\0') && (*(int *)(param_1 + 0x9c) != 0)) {
    FUN_10041040(param_1);
    FUN_10041150(param_1);
    if ((*pcVar1 != '\0') &&
       ((iVar3 = *(int *)(param_1 + 0x9c), iVar3 != 0 && (*(char *)(param_1 + 0xac) == '\0')))) {
      iVar4 = *(int *)(param_1 + 0xa4);
      uVar2 = *(uint *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0xa8) == *(int *)(param_1 + 0xa0)) {
        FUN_10156540(iVar3,iVar4,(*(uint *)(param_1 + 0x80) >> 3) * uVar2 * *(int *)(param_1 + 100))
        ;
      }
      else {
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            FUN_10156540(iVar3,iVar4,(uint)(*(int *)(param_1 + 0x80) * *(int *)(param_1 + 100)) >> 3
                        );
            uVar5 = uVar5 + 1;
            iVar4 = *(int *)(param_1 + 0xa8) + iVar4;
            iVar3 = *(int *)(param_1 + 0xa0) + iVar3;
          } while (uVar5 < *(uint *)(param_1 + 0x68));
        }
      }
    }
    *pcVar1 = '\0';
  }
  return;
}

