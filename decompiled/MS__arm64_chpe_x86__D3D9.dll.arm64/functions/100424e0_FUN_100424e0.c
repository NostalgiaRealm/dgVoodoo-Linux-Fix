/*
 * FUN_100424e0 at 100424e0
 * undefined FUN_100424e0(void)
 * Address ranges: 100424e0-10042617
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100424e0(int param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = FUN_10042480(param_1);
  if ((uVar2 & 1) == 0) {
    if (((*(char *)(param_1 + 0xad) != '\0') && (iVar3 = *(int *)(param_1 + 0x9c), iVar3 != 0)) &&
       (*(char *)(param_1 + 0xac) == '\0')) {
      iVar4 = *(int *)(param_1 + 0xa4);
      uVar1 = *(uint *)(param_1 + 0x68);
      if (*(int *)(param_1 + 0xa8) == *(int *)(param_1 + 0xa0)) {
        FUN_10156540(iVar3,iVar4,(*(uint *)(param_1 + 0x80) >> 3) * uVar1 * *(int *)(param_1 + 100))
        ;
      }
      else {
        uVar5 = 0;
        if (uVar1 != 0) {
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
    *(char *)(param_1 + 0xad) = '\0';
  }
  *(undefined1 *)(param_1 + 0xae) = 0;
  return;
}

