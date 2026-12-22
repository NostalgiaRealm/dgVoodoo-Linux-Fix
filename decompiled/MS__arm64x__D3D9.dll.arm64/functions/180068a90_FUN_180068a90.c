/*
 * FUN_180068a90 at 180068a90
 * undefined FUN_180068a90(void)
 * Address ranges: 180068a90-180068d03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180068a90(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 local_60;
  
  cVar3 = *(char *)(param_2 + 0x66);
  iVar6 = 6;
  iVar5 = iVar6;
  if (cVar3 == '\0') {
    iVar5 = 2;
    iVar6 = 3;
  }
  if (*(byte *)(param_2 + 0x44) != 0) {
    uVar1 = 0x4003864;
    if (cVar3 == '\0') {
      uVar1 = 0x4002064;
    }
    FUN_1800f16e8(param_3,4,uVar1,(uint)*(byte *)(param_2 + 0x44) << 4 | 0x101002,0,1);
  }
  if (*(byte *)(param_2 + 0x45) != 0) {
    uVar1 = 0x3003062;
    if (cVar3 == '\0') {
      uVar1 = 0x3001062;
    }
    FUN_1800f16e8(param_3,3,uVar1,(uint)*(byte *)(param_2 + 0x45) << 4 | 0x101002,1);
  }
  cVar4 = *(char *)(*(longlong *)(param_2 + 0x100) + 0x126d);
  if (cVar4 == '\x02') {
    local_60 = (uint)((ulonglong)param_4 >> 0x37) & 1;
    uVar7 = 2;
    do {
      uVar8 = (uint)*(byte *)(*(longlong *)(param_2 + 0x100) + (ulonglong)(uVar7 - 2));
      if (uVar8 != 0) {
        iVar2 = iVar6;
        if (local_60 != 0) {
          iVar2 = 1;
        }
        FUN_1800f16e8(param_3,3,iVar2 << 0xb | 0x3000062,uVar8 << 4 | 0x101002,uVar7);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    if (*(byte *)(param_2 + 0x48) != 0) {
      uVar1 = 0x3003062;
      if (cVar3 == '\0') {
        uVar1 = 0x3001062;
      }
      FUN_1800f16e8(param_3,3,uVar1,(uint)*(byte *)(param_2 + 0x48) << 4 | 0x101002,4);
    }
    uVar7 = 5;
    do {
      uVar8 = uVar7 - 5;
      uVar9 = (uint)*(byte *)(*(longlong *)(param_2 + 0x100) + (ulonglong)uVar8 + 0x2a);
      if (uVar9 != 0) {
        iVar2 = iVar6;
        if ((*(byte *)(*(longlong *)(param_2 + 0x100) + 0x140 + (longlong)((int)uVar8 >> 3)) >>
             (ulonglong)(uVar8 & 7) & 1) == 0) {
          iVar2 = iVar5;
        }
        FUN_1800f16e8(param_3,3,iVar2 << 0xb | 0x3000062,uVar9 << 4 | 0x101002,uVar7);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 0xd);
  }
  else if (cVar4 == '\x03') {
    uVar10 = 2;
    do {
      uVar7 = (uint)*(byte *)(param_2 + uVar10 + 0x44);
      if (uVar7 != 0) {
        iVar2 = iVar6;
        if (*(char *)(param_2 + uVar10 + 0x57) == '\0') {
          iVar2 = iVar5;
        }
        FUN_1800f16e8(param_3,3,iVar2 << 0xb | 0x3000062,uVar7 << 4 | 0x101002,uVar10);
      }
      uVar7 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar7;
    } while (uVar7 < 0xd);
  }
  if (*(byte *)(param_2 + 0x51) != 0) {
    FUN_1800f16e8(param_3,4,0x4000863,(uint)*(byte *)(param_2 + 0x51) << 4 | 0x101002,0xd,9);
  }
  lVar11 = 0;
  do {
    if (*(char *)(*(longlong *)(param_2 + 0x100) + lVar11 + 0x14b) != '\0') {
      FUN_1800f16e8(param_3,3,0x3000065,0x1020f2,(longlong)*(char *)(param_2 + 0x52 + lVar11));
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 4);
  if (*(char *)(*(longlong *)(param_2 + 0x100) + 0x330) != '\0') {
    FUN_1800f16e8(param_3,2,0x2000065,0xc001);
  }
  return;
}

