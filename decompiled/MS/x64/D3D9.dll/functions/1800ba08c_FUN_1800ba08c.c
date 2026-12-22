/*
 * FUN_1800ba08c at 1800ba08c
 * ulonglong __fastcall FUN_1800ba08c(longlong param_1, uint * param_2, undefined8 * param_3)
 * Address ranges: 1800ba08c-1800ba303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

ulonglong FUN_1800ba08c(longlong param_1,uint *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  BOOL BVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte *pbVar14;
  uint local_res10 [6];
  undefined8 local_12b8 [590];
  undefined8 uStack_48;
  
  uStack_48 = 0x1800ba0a3;
  pbVar14 = (byte *)0x0;
  uVar13 = 0x8876086c;
  if (param_2 == (uint *)0x0) {
    return 0x8876086c;
  }
  if (param_3 == (undefined8 *)0x0) {
    return 0x8876086c;
  }
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar3 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar3 = true;
    BVar5 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar5 == 0) {
      FUN_1800045fc(0);
    }
  }
  uVar1 = *param_2;
  if (((uVar1 + 0xff00 < 5) || (uVar1 + 0xfe00 < 2)) || (uVar1 == 0xffff0300)) {
    lVar8 = *(longlong *)(param_1 + 0x60);
    local_res10[0] = 0;
    uVar2 = *(uint *)(lVar8 + 0xcc);
    if (uVar2 < uVar1) {
      uVar12 = 0x7fffffff;
    }
    else {
      uVar12 = *(uint *)(lVar8 + 300);
      pbVar14 = (byte *)(lVar8 + 0x108);
    }
    uVar11 = uVar1 >> 8 & 0xff;
    if (uVar11 == 1) {
      bVar4 = FUN_18001973c((int *)param_2,local_12b8,local_res10);
    }
    else if (uVar11 == 2) {
      uVar6 = FUN_1800c2e60(param_2,pbVar14,(undefined1 *)local_12b8,local_res10);
      bVar4 = (byte)uVar6;
    }
    else {
      if (uVar11 != 3) goto LAB_1800ba2ce;
      uVar6 = FUN_1800c4090((int *)param_2,uVar12,(undefined1 *)local_12b8,local_res10);
      bVar4 = (byte)uVar6;
    }
    if (((bVar4 != 0) && (uVar1 <= uVar2)) &&
       (puVar7 = (undefined8 *)FUN_1800f9ccc(0x38), puVar7 != (undefined8 *)0x0)) {
      puVar7[1] = 0;
      puVar7[2] = puVar7;
      puVar7[4] = 0;
      *puVar7 = &PTR_FUN_180102cf0;
      *(undefined4 *)(puVar7 + 5) = 0;
      puVar7[3] = param_1 + -0x6838;
      puVar7[6] = 0;
      lVar8 = FUN_1800bde08(param_1 + 0xd8,(ulonglong)puVar7,(byte *)param_2,local_res10[0],
                            local_12b8);
      uVar1 = local_res10[0];
      if (lVar8 != 0) {
        uVar10 = (ulonglong)local_res10[0];
        puVar9 = (undefined8 *)thunk_FUN_1800f9ccc(uVar10 * 4);
        if (puVar9 != (undefined8 *)0x0) {
          puVar7[4] = lVar8;
          puVar7[6] = puVar9;
          FUN_1800fa6b0(puVar9,(undefined8 *)param_2,uVar10 * 4);
          *(uint *)(puVar7 + 5) = uVar1;
          uVar10 = FUN_1800bf110((longlong)puVar7,(longlong *)&DAT_1800fb720,param_3);
          uVar13 = uVar10 & 0xffffffff;
          if (-1 < (int)uVar10) goto LAB_1800ba2ce;
          FUN_1800f9cf0((LPVOID)puVar7[6]);
          puVar7[6] = 0;
          *(undefined4 *)(puVar7 + 5) = 0;
        }
      }
      *puVar7 = &PTR_FUN_180102cf0;
      FUN_1800f9cf0(puVar7);
    }
  }
LAB_1800ba2ce:
  if (bVar3) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar13;
}

