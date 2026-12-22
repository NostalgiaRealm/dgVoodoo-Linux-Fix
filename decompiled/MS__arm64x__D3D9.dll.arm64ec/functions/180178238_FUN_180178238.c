/*
 * FUN_180178238 at 180178238
 * undefined FUN_180178238(void)
 * Address ranges: 180178238-180178457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180178238(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 local_60 [2];
  undefined4 local_58;
  uint local_40;
  
  uVar4 = 6;
  uVar3 = uVar4;
  if (*(char *)(param_2 + 0x66) == '\0') {
    uVar3 = 2;
    uVar4 = 3;
  }
  if (*(char *)(param_2 + 0x44) != '\0') {
    uVar5 = 7;
    if (*(char *)(param_2 + 0x66) == '\0') {
      uVar5 = 4;
    }
    FUN_18020bdb0(param_3,0,*(char *)(param_2 + 0x44),uVar5);
  }
  if (*(char *)(param_2 + 0x45) != '\0') {
    FUN_18020bd60(param_3,1,*(char *)(param_2 + 0x45),uVar3);
  }
  cVar1 = *(char *)(*(longlong *)(param_2 + 0x100) + 0x126d);
  if (cVar1 == '\x02') {
    local_40 = (uint)((ulonglong)param_4 >> 0x37) & 1;
    uVar6 = 2;
    do {
      cVar1 = *(char *)(*(longlong *)(param_2 + 0x100) + (ulonglong)(uVar6 - 2));
      if (cVar1 != '\0') {
        uVar5 = uVar4;
        if (local_40 != 0) {
          uVar5 = 1;
        }
        FUN_18020bd60(param_3,uVar6,cVar1,uVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 4);
    if (*(char *)(param_2 + 0x48) != '\0') {
      FUN_18020bd60(param_3,4,*(char *)(param_2 + 0x48),uVar3);
    }
    uVar6 = 5;
    do {
      uVar2 = uVar6 - 5;
      cVar1 = *(char *)(*(longlong *)(param_2 + 0x100) + (ulonglong)uVar2 + 0x2a);
      if (cVar1 != '\0') {
        uVar5 = uVar4;
        if ((*(byte *)(*(longlong *)(param_2 + 0x100) + 0x140 + (longlong)((int)uVar2 >> 3)) >>
             (ulonglong)(uVar2 & 7) & 1) == 0) {
          uVar5 = uVar3;
        }
        FUN_18020bd60(param_3,uVar6,cVar1,uVar5);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0xd);
  }
  else if (cVar1 == '\x03') {
    uVar7 = 2;
    do {
      cVar1 = *(char *)(param_2 + uVar7 + 0x44);
      if (cVar1 != '\0') {
        uVar5 = uVar4;
        if (*(char *)(param_2 + uVar7 + 0x57) == '\0') {
          uVar5 = uVar3;
        }
        FUN_18020bd60(param_3,uVar7,cVar1,uVar5);
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < 0xd);
  }
  if (*(byte *)(param_2 + 0x51) != 0) {
    local_58 = 9;
    local_60[0] = 0xd;
    FUN_18020d7e0(param_3,4,0x4000863,(uint)*(byte *)(param_2 + 0x51) << 4 | 0x101002,local_60,0x10)
    ;
  }
  lVar8 = 0;
  do {
    if (*(char *)(*(longlong *)(param_2 + 0x100) + lVar8 + 0x14b) != '\0') {
      FUN_18020be08(param_3,(longlong)*(char *)(param_2 + 0x52 + lVar8),0xf);
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 4);
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x330) != '\0') {
    FUN_18020d7e0(param_3,2,0x2000065,0xc001,local_60,0);
  }
  return;
}

