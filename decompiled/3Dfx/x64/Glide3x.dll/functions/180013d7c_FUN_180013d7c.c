/*
 * FUN_180013d7c at 180013d7c
 * uint __fastcall FUN_180013d7c(longlong * param_1, int param_2)
 * Address ranges: 180013d7c-180013e52
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180013d7c(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar4 = 0xffffffff;
  cVar3 = '\0';
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else if (param_2 == 1) {
    uVar4 = 1;
  }
  else if (param_2 == 2) {
    uVar4 = 2;
  }
  else {
    if (param_2 != 6) {
      if (param_2 != 7) {
        return 0xffffffff;
      }
      cVar3 = '\x01';
    }
    lVar1 = param_1[1];
    uVar5 = (ulonglong)(-(uint)(cVar3 != '\0') & 0x14);
    if (*(int *)(lVar1 + 0x2a40 + (ulonglong)(-(uint)(cVar3 != '\0') & 0x14)) !=
        *(int *)(lVar1 + 0x2a3c + uVar5)) {
      uVar6 = 3;
      do {
        lVar2 = (**(code **)(*param_1 + 0x58))(param_1,uVar6);
        if (((*(int *)(lVar2 + 0x18) == *(int *)(lVar1 + 0x2a3c + uVar5)) &&
            (*(int *)(lVar2 + 0x1c) ==
             *(int *)((ulonglong)(-(uint)(cVar3 != '\0') & 0x14) + 0x2a40 + lVar1))) &&
           (cVar3 == *(char *)(lVar2 + 0x48))) {
          return uVar6;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < 7);
    }
  }
  return uVar4;
}

