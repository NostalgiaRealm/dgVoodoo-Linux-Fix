/*
 * FUN_180045660 at 180045660
 * undefined4 __cdecl FUN_180045660(longlong * param_1, ulonglong param_2, uint param_3, undefined4 param_4, ulonglong param_5, ulonglong param_6, undefined4 param_7, ulonglong param_8)
 * Address ranges: 180045660-1800458fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180045660(longlong *param_1,ulonglong param_2,uint param_3,undefined4 param_4,ulonglong param_5,
             ulonglong param_6,undefined4 param_7,ulonglong param_8)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  uint local_80 [2];
  ulonglong local_78;
  ulonglong local_70;
  ulonglong uStack_68;
  uint local_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_80[0] = param_3;
  local_78 = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  uVar9 = 0;
  if ((char)param_1[10] == '\0') {
    uVar1 = *(uint *)((longlong)param_1 + 0xc);
    uVar6 = 0;
    if (uVar1 == 0) goto LAB_1800458cc;
    uVar7 = uVar1;
    do {
      uVar2 = uVar7 + uVar6 >> 1;
      uVar5 = (ulonglong)uVar2;
      uVar8 = *(ulonglong *)(*param_1 + uVar5 * 0x18);
      if (uVar8 <= param_2) {
        if (param_2 <= uVar8) break;
        uVar6 = uVar2 + 1;
        uVar5 = (ulonglong)uVar6;
        uVar2 = uVar7;
      }
      uVar7 = uVar2;
    } while (uVar7 != uVar6);
    if (((uint)uVar5 == uVar1) || (*(ulonglong *)(*param_1 + uVar5 * 0x18) != param_2))
    goto LAB_1800458cc;
  }
  puVar3 = (undefined4 *)FUN_180045bc8(param_1,&local_78);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = param_4;
    puVar4 = FUN_180045da0((longlong)(puVar3 + 2),local_80);
    if (puVar4 == (ulonglong *)0x0) {
      local_78 = CONCAT44(local_78._4_4_,0xffffffff);
      puVar4 = FUN_180045da0((longlong)(puVar3 + 2),(uint *)&local_78);
      if (puVar4 != (ulonglong *)0x0) {
        uVar9 = *(undefined4 *)((longlong)puVar4 + 0x14);
        uVar5 = (**(code **)(**(longlong **)(*puVar4 + 0x18) + 0x40))();
        if (uVar5 < puVar4[3]) {
          uVar5 = puVar4[1];
          if (param_5 == *puVar4) {
            if (param_6 == uVar5) {
              uVar9 = *(undefined4 *)((longlong)puVar4 + 0x14);
            }
            else if (uVar5 != 0xffffffffffffffff) {
              FUN_18004a160(uVar5 + 8,0);
            }
          }
          else {
            if (uVar5 != 0xffffffffffffffff) {
              FUN_18004a160(uVar5 + 8,0);
            }
            if (param_6 != 0xffffffffffffffff) {
              FUN_18004a160(param_6 + 8,0);
            }
            (**(code **)(**(longlong **)(param_5 + 0x10) + 0x78))
                      (*(longlong **)(param_5 + 0x10),*(undefined8 *)(*puVar4 + 0x18),puVar4[3]);
          }
        }
      }
      local_70 = param_5;
      uStack_68 = param_6;
      local_60 = param_3;
      uStack_5c = param_7;
      local_58 = param_8;
      FUN_180045e20((longlong *)(puVar3 + 2),local_80,&local_70);
    }
    else {
      uVar9 = *(undefined4 *)((longlong)puVar4 + 0x14);
      uVar5 = (**(code **)(**(longlong **)(*puVar4 + 0x18) + 0x40))();
      if (uVar5 < puVar4[3]) {
        uVar5 = puVar4[1];
        if (param_5 == *puVar4) {
          if (param_6 == uVar5) {
            uVar9 = *(undefined4 *)((longlong)puVar4 + 0x14);
          }
          else if (uVar5 != 0xffffffffffffffff) {
            FUN_18004a160(uVar5 + 8,0);
          }
        }
        else {
          if (uVar5 != 0xffffffffffffffff) {
            FUN_18004a160(uVar5 + 8,0);
          }
          if (param_6 != 0xffffffffffffffff) {
            FUN_18004a160(param_6 + 8,0);
          }
          (**(code **)(**(longlong **)(param_5 + 0x10) + 0x78))
                    (*(longlong **)(param_5 + 0x10),*(undefined8 *)(*puVar4 + 0x18),puVar4[3]);
        }
      }
      *puVar4 = param_5;
      puVar4[1] = param_6;
      *(uint *)(puVar4 + 2) = param_3;
      *(undefined4 *)((longlong)puVar4 + 0x14) = param_7;
      puVar4[3] = param_8;
    }
  }
LAB_1800458cc:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return uVar9;
}

