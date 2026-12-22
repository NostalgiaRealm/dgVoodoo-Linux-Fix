/*
 * FUN_180065c10 at 180065c10
 * undefined FUN_180065c10(void)
 * Address ranges: 180065c10-180065daf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180065c10(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 local_60;
  
  cVar5 = *(char *)(param_2 + 0x66);
  iVar6 = 6;
  if (cVar5 == '\0') {
    iVar6 = 2;
  }
  if (*(byte *)(param_2 + 0x44) != 0) {
    uVar3 = 0x4003864;
    if (cVar5 == '\0') {
      uVar3 = 0x4002064;
    }
    FUN_1800f16e8(param_3,4,uVar3,(uint)*(byte *)(param_2 + 0x44) << 4 | 0x101002,0,1);
  }
  uVar3 = 0x3003062;
  uVar4 = 0x3001062;
  if (*(byte *)(param_2 + 0x45) != 0) {
    uVar1 = uVar3;
    if (cVar5 == '\0') {
      uVar1 = uVar4;
    }
    FUN_1800f16e8(param_3,3,uVar1,(uint)*(byte *)(param_2 + 0x45) << 4 | 0x101002,1);
  }
  local_60 = (uint)((ulonglong)param_4 >> 0x37) & 1;
  uVar8 = 0;
  do {
    uVar7 = (uint)*(byte *)(*(longlong *)(param_2 + 0x100) + uVar8);
    if (uVar7 != 0) {
      iVar2 = iVar6;
      if (local_60 != 0) {
        iVar2 = 1;
      }
      FUN_1800f16e8(param_3,3,iVar2 << 0xb | 0x3000062,uVar7 << 4 | 0x101002,(int)uVar8 + 2);
    }
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
  } while (uVar7 < 2);
  if (*(byte *)(param_2 + 0x48) != 0) {
    uVar1 = uVar3;
    if (cVar5 == '\0') {
      uVar1 = uVar4;
    }
    FUN_1800f16e8(param_3,3,uVar1,(uint)*(byte *)(param_2 + 0x48) << 4 | 0x101002,4);
  }
  if (cVar5 == '\0') {
    uVar3 = uVar4;
  }
  uVar8 = 0;
  do {
    uVar7 = (uint)*(byte *)(*(longlong *)(param_2 + 0x100) + uVar8 + 0x2a);
    if (uVar7 != 0) {
      FUN_1800f16e8(param_3,3,uVar3,uVar7 << 4 | 0x101002,(int)uVar8 + 5);
    }
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
  } while (uVar7 < 6);
  FUN_1800f16e8(param_3,3,0x3000065,0x1020f2,0);
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x330) != '\0') {
    FUN_1800f16e8(param_3,2,0x2000065,0xc001);
  }
  return;
}

