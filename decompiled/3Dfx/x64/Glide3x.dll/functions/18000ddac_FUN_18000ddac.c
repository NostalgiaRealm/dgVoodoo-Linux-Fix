/*
 * FUN_18000ddac at 18000ddac
 * undefined8 __fastcall FUN_18000ddac(longlong param_1)
 * Address ranges: 18000ddac-18000df3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18000ddac(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  
  puVar1 = (undefined8 *)(param_1 + 0x3398);
  puVar2 = (undefined1 *)(param_1 + 0x33a0);
  *puVar1 = 0;
  puVar4 = FUN_18005f9f0(puVar2,0,0x200);
  if (*(char *)(param_1 + 0x2c83) == '\0') {
LAB_18000dec0:
    uVar5 = CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
  }
  else {
    local_res8 = 0;
    uVar5 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                      ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_res8,puVar1);
    if (-1 < (int)uVar5) {
      local_res10 = 4;
      uVar5 = 0;
      do {
        iVar3 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                          ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_res10,
                           param_1 + 0x33a0 + uVar5 * 0x10);
        if (iVar3 < 0) goto LAB_18000df26;
        local_res18 = 1;
        puVar4 = (undefined1 *)
                 (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0x3340) + 0xc0))
                           ((longlong *)**(undefined8 **)(param_1 + 0x3340),&local_res18,
                            param_1 + 0x33a8 + uVar5 * 0x10);
        if ((int)puVar4 < 0) {
          (**(code **)(**(longlong **)(param_1 + (uVar5 + 0x33a) * 0x10) + 0x10))();
          *(undefined8 *)(param_1 + (uVar5 + 0x33a) * 0x10) = 0;
          goto LAB_18000df26;
        }
        uVar6 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar6;
      } while (uVar6 < 0x20);
      if (uVar6 == 0x20) {
        *(undefined8 *)(param_1 + 0x2c10) = 0;
        *(undefined8 *)(param_1 + 0x2c18) = 0;
        *(undefined8 *)(param_1 + 0x2c20) = 0;
        *(undefined8 *)(param_1 + 0x2c28) = 0;
        *(undefined8 *)(param_1 + 0x2c30) = 0;
        *(undefined8 *)(param_1 + 0x2c38) = 0;
        *(undefined8 *)(param_1 + 0x2c40) = 0;
        *(undefined8 *)(param_1 + 0x2c48) = 0;
        *(undefined8 *)(param_1 + 0x2c50) = 0;
        *(undefined8 *)(param_1 + 0x2c58) = 0;
        *(undefined8 *)(param_1 + 0x2c60) = 0;
        *(undefined8 *)(param_1 + 0x2c68) = 0;
        goto LAB_18000dec0;
      }
      do {
        uVar5 = (ulonglong)((int)uVar5 - 1);
        (**(code **)(**(longlong **)(puVar2 + uVar5 * 0x10) + 0x10))();
        *(undefined8 *)(puVar2 + uVar5 * 0x10) = 0;
        (**(code **)(**(longlong **)(param_1 + 0x33a8 + uVar5 * 0x10) + 0x10))();
        *(undefined8 *)(param_1 + 0x33a8 + uVar5 * 0x10) = 0;
LAB_18000df26:
      } while ((int)uVar5 != 0);
      uVar5 = (**(code **)(*(longlong *)*puVar1 + 0x10))();
      *puVar1 = 0;
    }
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  return uVar5;
}

