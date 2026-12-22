/*
 * FUN_180083d0c at 180083d0c
 * undefined8 __fastcall FUN_180083d0c(longlong * param_1, longlong * param_2, longlong param_3)
 * Address ranges: 180083d0c-180083ec9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180083d0c(longlong *param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 **ppuVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined1 local_60;
  LPVOID local_58;
  LPVOID pvStack_50;
  undefined8 local_48;
  undefined1 local_40;
  
  FUN_18007d68c(param_1,param_3);
  local_60 = 1;
  local_68 = 0x200;
  local_78 = (undefined8 *)thunk_FUN_1800f9ccc(0x200);
  ppuVar5 = (undefined8 **)(param_3 + 0x20);
  local_70 = local_78;
  iVar3 = FUN_1800ec2a8((longlong *)&local_78,*(uint *)ppuVar5);
  FUN_1800ec4ec(*(uint *)ppuVar5,(longlong *)&local_78,0);
  local_40 = 1;
  local_58 = (LPVOID)0x0;
  pvStack_50 = (LPVOID)0x0;
  local_48 = 0x80;
  local_58 = (LPVOID)thunk_FUN_1800f9ccc(0x80);
  pvStack_50 = local_58;
  FUN_18008383c(param_1,(longlong *)&local_58,param_3);
  FUN_1800ebe00((uint *)ppuVar5,(longlong *)&local_58,0x3e,0);
  FUN_18007d7ac(ppuVar5,(longlong *)&local_78,param_3);
  if (*(char *)(param_3 + 0x1cb) == '\0') {
    for (uVar7 = 0; (uint)uVar7 < *(uint *)(param_3 + 0x158); uVar7 = (ulonglong)((uint)uVar7 + 1))
    {
      ppuVar5 = &local_78;
      FUN_1800ec010((longlong *)ppuVar5,3,0x300005f,
                    (ulonglong)
                    ((uint)*(byte *)(param_3 + 0x134 + (ulonglong)*(byte *)(param_3 + 0x146 + uVar7)
                                    ) << 4 | 0x101002));
    }
  }
  else {
    lVar6 = 0;
    do {
      bVar1 = *(byte *)(param_3 + 0x134 + lVar6);
      ppuVar5 = (undefined8 **)(ulonglong)bVar1;
      if (bVar1 != 0) {
        ppuVar5 = &local_78;
        FUN_1800ec010((longlong *)ppuVar5,3,0x300005f,(ulonglong)((uint)bVar1 << 4 | 0x101002));
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x11);
  }
  FUN_18007a5e0((ulonglong)ppuVar5,(longlong *)&local_78,param_3);
  if (*(byte *)(param_3 + 0x59) != 0) {
    FUN_1800ec010((longlong *)&local_78,2,0x2000068,(ulonglong)*(byte *)(param_3 + 0x59));
  }
  FUN_1800ec304((longlong *)&local_78,(longlong *)&local_58,iVar3);
  puVar2 = local_78;
  FUN_1800ebfb4(param_2,local_78,(longlong)local_70 - (longlong)local_78);
  FUN_1800f9cf0(local_58);
  uVar4 = FUN_1800f9cf0(puVar2);
  return CONCAT71((int7)((ulonglong)uVar4 >> 8),1);
}

