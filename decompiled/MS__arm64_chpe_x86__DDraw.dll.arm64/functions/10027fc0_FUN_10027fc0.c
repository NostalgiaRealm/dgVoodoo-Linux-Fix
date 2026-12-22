/*
 * FUN_10027fc0 at 10027fc0
 * undefined FUN_10027fc0(void)
 * Address ranges: 10027fc0-10028217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10027fc0(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  
  pcVar1 = (char *)(param_1 + 300);
  *pcVar1 = '\0';
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_10038910(param_1,&local_60);
    puVar2 = (uint *)(param_1 + 0x24);
    puVar3 = (uint *)(param_1 + 0x20);
    cVar4 = FUN_100238e8(param_1 + 0x48,*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x18),*puVar3,*puVar2,1,local_60,uStack_5c,
                         local_58);
    *pcVar1 = cVar4;
    if ((cVar4 != '\0') && (*puVar2 != 1)) {
      cVar4 = FUN_10024058(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x54),uStack_5c);
      *pcVar1 = cVar4;
      uVar8 = 0;
      uVar7 = 0;
      if (*puVar2 != 0) {
        do {
          uVar7 = 0;
          if (*puVar3 != 0) {
            do {
              FUN_100388b8(param_1,*(undefined4 *)(param_1 + 0x18),uVar7);
              uVar6 = FUN_10038860(param_1,*(undefined4 *)(param_1 + 0x14),uVar7);
              (*(code *)PTR_FUN_100c92cc)
                        (((uVar7 + *(int *)(param_1 + 0x2c) * uVar8) * 0x20 | 0x10) +
                         *(int *)(param_1 + 0x104),0,0,uVar6);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *puVar3);
          }
          uVar8 = uVar8 + 1;
          uVar7 = *puVar2;
        } while (uVar8 < uVar7);
      }
      if (*pcVar1 == '\0') {
        FUN_10024220(param_1 + 0x48,*puVar3,uVar7);
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar5 = FUN_1009ed10(0x400);
      *(int *)(param_1 + 8) = iVar5;
      if (iVar5 == 0) goto LAB_100281f4;
    }
    cVar4 = FUN_10027b28(param_1,1,0);
    *pcVar1 = cVar4;
  }
LAB_100281f4:
  return *pcVar1;
}

