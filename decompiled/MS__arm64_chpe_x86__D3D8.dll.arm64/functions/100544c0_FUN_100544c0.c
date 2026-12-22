/*
 * FUN_100544c0 at 100544c0
 * undefined FUN_100544c0(void)
 * Address ranges: 100544c0-10054717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100544c0(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (((((*(char *)(param_1 + 0x5955) == '\0') || (param_3 != *(int *)(param_1 + 0x5934))) ||
       (param_4 != *(int *)(param_1 + 0x5938))) ||
      ((param_5 != *(int *)(param_1 + 0x593c) || (param_6 != *(int *)(param_1 + 0xdbe0))))) ||
     ((uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) < param_2)) {
    FUN_10054900(param_1,(uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) <
                         param_2,0,0x14);
    cVar2 = *(char *)(param_1 + 0x5955);
    if (((cVar2 == '\0') || (param_3 != *(int *)(param_1 + 0x5934))) ||
       ((param_6 != *(int *)(param_1 + 0xdbe0) ||
        ((*(int *)(param_1 + 0x6a8) != 0x14 ||
         (*(int *)(param_1 + 0x6ec) != *(int *)(param_1 + 0x5c))))))) {
      *(int *)(param_1 + 0x5934) = param_3;
      uVar3 = 1;
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0xd97e) = 1;
      }
      if (*(int *)(param_1 + 0xdc98) != *(int *)(param_1 + 0xd9d4)) {
        *(int *)(param_1 + 0xdc98) = *(int *)(param_1 + 0xd9d4);
        *(undefined1 *)(param_1 + 0xd97f) = 1;
      }
      if (*(int *)(param_1 + 0x6a8) != 0x14) {
        *(int *)(param_1 + 0x6a8) = 0x14;
        *(undefined1 *)(param_1 + 0xd97f) = 1;
      }
      if (*(int *)(param_1 + 0x6ec) != *(int *)(param_1 + 0x5c)) {
        *(int *)(param_1 + 0x6ec) = *(int *)(param_1 + 0x5c);
        *(undefined1 *)(param_1 + 0xd97f) = 1;
      }
      if ((param_6 != 0) && (param_6 != *(int *)(param_1 + 0xdbe0))) {
        uVar3 = 1;
        FUN_1004d980(param_1,*(undefined4 *)(param_1 + 0xdc80));
        *(undefined1 *)(param_1 + 0xd979) = uVar3;
      }
      *(int *)(param_1 + 0xdbe0) = param_6;
      *(undefined4 *)(param_1 + 0xda9c) = *(undefined4 *)(*(int *)(param_1 + 0xd9c4) + 0xac);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xd9c4) + 0xb0);
      *(undefined4 *)(param_1 + 0xda84) = 0;
      *(undefined1 *)(param_1 + 0xd978) = uVar3;
      *(undefined4 *)(param_1 + 0xda74) = uVar1;
      *(undefined4 *)(param_1 + 0xdaa4) = 3;
      *(undefined4 *)(param_1 + 0xdce0) = 4;
      *(undefined1 *)(param_1 + 0x595b) = 0;
      if (*(char *)(param_1 + 0x5955) == '\0') {
        *(undefined1 *)(param_1 + 0x5955) = uVar3;
        FUN_10067c30(param_1);
      }
      *(undefined1 *)(param_1 + 0xde5a) = uVar3;
      *(undefined2 *)(param_1 + 0xde58) = 0x101;
    }
  }
  return;
}

