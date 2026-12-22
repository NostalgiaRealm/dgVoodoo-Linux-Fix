/*
 * FUN_180174dc0 at 180174dc0
 * undefined FUN_180174dc0(void)
 * Address ranges: 180174dc0-180174eff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180174dc0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint local_40;
  
  uVar3 = 6;
  if (*(char *)(param_2 + 0x66) == '\0') {
    uVar3 = 2;
  }
  if (*(char *)(param_2 + 0x44) != '\0') {
    uVar4 = 7;
    if (*(char *)(param_2 + 0x66) == '\0') {
      uVar4 = 4;
    }
    FUN_18020bdb0(param_3,0,*(char *)(param_2 + 0x44),uVar4);
  }
  if (*(char *)(param_2 + 0x45) != '\0') {
    FUN_18020bd60(param_3,1,*(char *)(param_2 + 0x45),uVar3);
  }
  local_40 = (uint)((ulonglong)param_4 >> 0x37) & 1;
  uVar5 = 0;
  do {
    cVar2 = *(char *)(*(longlong *)(param_2 + 0x100) + uVar5);
    if (cVar2 != '\0') {
      uVar4 = uVar3;
      if (local_40 != 0) {
        uVar4 = 1;
      }
      FUN_18020bd60(param_3,(int)uVar5 + 2,cVar2,uVar4);
    }
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 2);
  if (*(char *)(param_2 + 0x48) != '\0') {
    FUN_18020bd60(param_3,4,*(char *)(param_2 + 0x48),uVar3);
  }
  uVar5 = 0;
  do {
    cVar2 = *(char *)(*(longlong *)(param_2 + 0x100) + uVar5 + 0x2a);
    if (cVar2 != '\0') {
      FUN_18020bd60(param_3,(int)uVar5 + 5,cVar2,uVar3);
    }
    uVar1 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar1;
  } while (uVar1 < 6);
  FUN_18020be08(param_3,0,0xf);
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x330) != '\0') {
    FUN_18020d7e0(param_3,2,0x2000065,0xc001,&stack0xffffffffffffffb0,0);
  }
  return;
}

