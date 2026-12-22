/*
 * FUN_180065020 at 180065020
 * undefined FUN_180065020(void)
 * Address ranges: 180065020-1800653df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180065020(undefined8 param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
             undefined8 param_5,ulonglong param_6)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  FUN_18005ef18(param_1,param_3,param_5,param_6);
  param_3[0x8a] = 0;
  *(undefined8 *)(param_3 + 0x86) = 0;
  *(undefined8 *)(param_3 + 0x88) = 0;
  uVar5 = FUN_180064bd8(param_1,param_2,param_3,param_5,param_6);
  uVar5 = FUN_180061268(uVar5,param_3,param_5);
  FUN_1800612e8(uVar5,param_3,param_5);
  if ((param_3[0x8a] & 0x3f00) == 0) {
    func_0x00018020c028(param_3,param_3[0x8a]);
  }
  uVar4 = FUN_1800eff78(param_3,3,0);
  uVar2 = param_3[0x86];
  FUN_1800f1a98(*(undefined1 *)((longlong)param_3 + 0x20f),7);
  uVar9 = 0;
  FUN_1800f1318(param_3,param_5,0x2000,uVar4,7);
  uVar5 = FUN_1800f1318(param_3,param_5,0x37,uVar2,7,param_3[0x1d],0xff,0x9c,uVar4,
                        CONCAT44(uVar9,0xa4),uVar2,0xa4,0);
  uVar5 = FUN_18005f178(uVar5,param_3,param_5,param_3[0x86],param_6);
  uVar5 = FUN_18005f410(uVar5,param_3,param_5,param_3[0x86],param_6);
  FUN_18005f6e8(uVar5,param_3,param_5,param_3[0x86],param_6);
  FUN_1800f1318(param_3,param_5,0x2036,0x410200,0xf,uVar2,0xe4,0);
  FUN_1800f1318(param_3,param_5,0x3e,0);
  FUN_1800f1af8(*param_3,param_4,0);
  if ((param_3[2] & 1) != 0) {
    FUN_1800f1bb0(*param_3,param_4,0,0,0xc20,param_3[1] & 1);
  }
  uVar5 = FUN_1800f1bb0(*param_3,param_4,3,1,0x4d0,0);
  uVar8 = 0;
  do {
    uVar6 = (uint)uVar8;
    if (*(char *)((longlong)param_3 + uVar8 + 0x202) != '\0') {
      *(byte *)((longlong)param_3 + (longlong)((int)uVar6 >> 3) + 0xb4) =
           *(byte *)((longlong)param_3 + (longlong)((int)uVar6 >> 3) + 0xb4) |
           (byte)(1 << (ulonglong)(uVar6 & 7));
    }
    uVar8 = (ulonglong)(uVar6 + 1);
  } while (uVar6 + 1 < 8);
  FUN_18005f868(uVar5,param_3,param_4,param_6);
  cVar3 = *(char *)((longlong)param_3 + 0x66);
  iVar7 = 6;
  if (cVar3 == '\0') {
    iVar7 = 2;
  }
  if (*(byte *)(param_3 + 0x11) != 0) {
    uVar2 = 0x4003864;
    if (cVar3 == '\0') {
      uVar2 = 0x4002064;
    }
    FUN_1800f16e8(param_4,4,uVar2,(uint)*(byte *)(param_3 + 0x11) << 4 | 0x101002,0,1);
  }
  uVar2 = 0x3003062;
  uVar4 = 0x3001062;
  if (*(byte *)((longlong)param_3 + 0x45) != 0) {
    uVar9 = uVar2;
    if (cVar3 == '\0') {
      uVar9 = uVar4;
    }
    FUN_1800f16e8(param_4,3,uVar9,(uint)*(byte *)((longlong)param_3 + 0x45) << 4 | 0x101002,1);
  }
  if (*(byte *)((longlong)param_3 + 0x46) != 0) {
    iVar1 = iVar7;
    if ((param_6 & 0x80000000000000) != 0) {
      iVar1 = 1;
    }
    FUN_1800f16e8(param_4,3,iVar1 << 0xb | 0x3000062,
                  (uint)*(byte *)((longlong)param_3 + 0x46) << 4 | 0x101002,2);
  }
  if (*(byte *)((longlong)param_3 + 0x47) != 0) {
    if ((param_6 & 0x80000000000000) != 0) {
      iVar7 = 1;
    }
    FUN_1800f16e8(param_4,3,iVar7 << 0xb | 0x3000062,
                  (uint)*(byte *)((longlong)param_3 + 0x47) << 4 | 0x101002,3);
  }
  if (*(byte *)(param_3 + 0x12) != 0) {
    uVar9 = uVar2;
    if (cVar3 == '\0') {
      uVar9 = uVar4;
    }
    FUN_1800f16e8(param_4,3,uVar9,(uint)*(byte *)(param_3 + 0x12) << 4 | 0x101002,4);
  }
  if (cVar3 == '\0') {
    uVar2 = uVar4;
  }
  uVar8 = 0;
  do {
    if (*(char *)((longlong)param_3 + uVar8 + 0x202) != '\0') {
      FUN_1800f16e8(param_4,3,uVar2,0x1010f2,(int)uVar8 + 5);
    }
    uVar6 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar6;
  } while (uVar6 < 8);
  FUN_1800f16e8(param_4,3,0x3000065,0x1020f2,0);
  if (*(char *)((longlong)param_3 + 0x39) != '\0') {
    FUN_1800f16e8(param_4,2,0x2000068);
  }
  func_0x00018020c028(param_3,param_3[0x86]);
  return 1;
}

