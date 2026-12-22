/*
 * FUN_10029440 at 10029440
 * undefined FUN_10029440(void)
 * Address ranges: 10029440-100296df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029440(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  
  if (((((*(char *)(param_1 + 0x1905) == '\0') || (param_3 != *(int *)(param_1 + 0x18e4))) ||
       (param_4 != *(int *)(param_1 + 0x18e8))) ||
      ((param_5 != *(int *)(param_1 + 0x18ec) || (param_6 != *(int *)(param_1 + 0x1f68))))) ||
     ((uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) < param_2)) {
    FUN_100298d0(param_1,(uint)((0x1000 - *(int *)(param_1 + 0x54)) - *(int *)(param_1 + 0x50)) <
                         param_2,0,0x14);
    cVar2 = *(char *)(param_1 + 0x1905);
    if (((cVar2 == '\0') || (param_3 != *(int *)(param_1 + 0x18e4))) ||
       ((param_6 != *(int *)(param_1 + 0x1f68) ||
        ((*(int *)(param_1 + 0x4b0) != 0x14 ||
         (*(int *)(param_1 + 0x4f4) != *(int *)(param_1 + 0x5c))))))) {
      *(int *)(param_1 + 0x18e4) = param_3;
      uVar3 = 1;
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x1d3e) = 1;
      }
      if (*(int *)(param_1 + 0x2024) != *(int *)(param_1 + 0x1d70)) {
        *(int *)(param_1 + 0x2024) = *(int *)(param_1 + 0x1d70);
        *(undefined1 *)(param_1 + 0x1d3f) = 1;
      }
      if (*(int *)(param_1 + 0x4b0) != 0x14) {
        *(int *)(param_1 + 0x4b0) = 0x14;
        *(undefined1 *)(param_1 + 0x1d3f) = 1;
      }
      if (*(int *)(param_1 + 0x4f4) != *(int *)(param_1 + 0x5c)) {
        *(int *)(param_1 + 0x4f4) = *(int *)(param_1 + 0x5c);
        *(undefined1 *)(param_1 + 0x1d3f) = 1;
      }
      if ((param_6 != 0) && (param_6 != *(int *)(param_1 + 0x1f68))) {
        uVar3 = 1;
        FUN_10022310(param_1,*(undefined4 *)(param_1 + 0x1fe8));
        *(undefined1 *)(param_1 + 0x1d39) = uVar3;
      }
      *(int *)(param_1 + 0x1f68) = param_6;
      *(undefined4 *)(param_1 + 0x1e24) = *(undefined4 *)(*(int *)(param_1 + 0x1d60) + 0xb4);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1d60) + 0xb8);
      *(undefined1 *)(param_1 + 0x1d38) = uVar3;
      *(undefined4 *)(param_1 + 0x1dfc) = uVar1;
      *(undefined4 *)(param_1 + 0x1e0c) = 0;
      *(undefined4 *)(param_1 + 0x1e2c) = 3;
      *(undefined4 *)(param_1 + 0x206c) = 4;
      if (*(char *)(param_1 + 0x1905) == '\0') {
        *(undefined1 *)(param_1 + 0x1905) = uVar3;
        FUN_10037dc0(param_1);
      }
      *(undefined1 *)(param_1 + 0x21d2) = uVar3;
      *(undefined2 *)(param_1 + 0x21d0) = 0x101;
    }
  }
  return;
}

