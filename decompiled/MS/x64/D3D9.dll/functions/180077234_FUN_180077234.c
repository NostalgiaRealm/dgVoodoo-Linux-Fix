/*
 * FUN_180077234 at 180077234
 * undefined8 __fastcall FUN_180077234(undefined8 param_1, longlong * param_2, longlong param_3, ulonglong param_4, longlong param_5, uint param_6)
 * Address ranges: 180077234-180077564
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180077234(undefined8 param_1,longlong *param_2,longlong param_3,ulonglong param_4,
             longlong param_5,uint param_6)

{
  uint *puVar1;
  byte bVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  LPVOID local_78;
  LPVOID pvStack_70;
  undefined8 local_68;
  undefined1 local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined1 local_40;
  
  local_40 = 1;
  local_48 = 0x200;
  uVar10 = param_4;
  local_58 = (undefined8 *)thunk_FUN_1800f9ccc(0x200);
  local_50 = local_58;
  iVar4 = FUN_1800ec2a8((longlong *)&local_58,*(int *)(param_3 + 0x20));
  local_60 = 1;
  local_78 = (LPVOID)0x0;
  pvStack_70 = (LPVOID)0x0;
  local_68 = 0x80;
  local_78 = (LPVOID)thunk_FUN_1800f9ccc(0x80);
  pvStack_70 = local_78;
  FUN_1800ec4ec(*(int *)(param_3 + 0x20),(longlong *)&local_58,0);
  uVar9 = 0;
  if (param_6 != 0) {
    do {
      if (*(char *)(uVar9 + param_4) != '\x11') {
        FUN_1800ec010((longlong *)&local_58,3,0x300005f,
                      (ulonglong)
                      ((uint)*(byte *)(param_5 + (ulonglong)*(byte *)(uVar9 + param_4)) << 4 |
                      0x101002));
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < param_6);
    puVar1 = (uint *)(param_3 + 0x20);
    uVar10 = 0;
    do {
      FUN_1800ec010((longlong *)&local_58,3,0x3000065,
                    (ulonglong)
                    ((uint)*(byte *)(param_5 + (ulonglong)*(byte *)(uVar10 + param_4)) << 4 |
                    0x102002));
      uVar8 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar8;
    } while (uVar8 < param_6);
    uVar9 = 0;
    do {
      bVar2 = *(byte *)(uVar9 + param_4);
      uVar8 = (uint)uVar9;
      if (bVar2 == 0x11) {
        uVar5 = FUN_1800eaac0((longlong)puVar1,1,'\x01');
        uVar6 = FUN_18007d5d8(param_1,(longlong *)&local_78,param_3,3,7);
        FUN_1800ebe00(puVar1,(longlong *)&local_78,0x10,(ulonglong)uVar5);
        FUN_1800ebe00(puVar1,(longlong *)&local_78,0x44,(ulonglong)uVar5);
        uVar10 = (ulonglong)(uVar8 | 0x410200);
        FUN_1800ebe00(puVar1,(longlong *)&local_78,0x38,uVar10);
        if ((uVar6 & 0x3f00) == 0) {
          FUN_1800eab60((longlong)puVar1,uVar6);
        }
      }
      else {
        uVar5 = FUN_18007d5d8(param_1,(longlong *)&local_78,param_3,(uint)bVar2,
                              *(byte *)(param_5 + (ulonglong)bVar2));
        uVar10 = (ulonglong)(uVar8 | 0x410200);
        FUN_1800ebe00(puVar1,(longlong *)&local_78,0x36,uVar10);
      }
      FUN_1800eab60((longlong)puVar1,uVar5);
      uVar9 = (ulonglong)(uVar8 + 1);
    } while (uVar8 + 1 < param_6);
  }
  FUN_1800ec010((longlong *)&local_78,1,0x100003e,uVar10);
  if (*(byte *)(param_3 + 0x59) != 0) {
    FUN_1800ec010((longlong *)&local_58,2,0x2000068,(ulonglong)*(byte *)(param_3 + 0x59));
  }
  FUN_1800ec304((longlong *)&local_58,(longlong *)&local_78,iVar4);
  puVar3 = local_58;
  FUN_1800ebfb4(param_2,local_58,(longlong)local_50 - (longlong)local_58);
  FUN_1800f9cf0(local_78);
  uVar7 = FUN_1800f9cf0(puVar3);
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}

